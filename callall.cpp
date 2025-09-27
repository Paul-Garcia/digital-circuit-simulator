/*
** EPITECH PROJECT, 2022
** epitech2
** File description:
** main.cpp
*/

#include "callall.hpp"
bool signal_status = true;


int callall::getin(char *file)
{
    std::string line_cut;
    std::ifstream ifs;
    int x = 0;
    ifs.open (file, std::ifstream::in);
    if(ifs.fail())
        exit(84);
    std::string test;
    while (getline(ifs, test))
    {
        auto it = std::find_if_not(test.begin(), test.end(), ::isspace);
        test.erase(test.begin(), it);
        if(test[0] != '#' && test[0] != '\0' && test[0] != '\n') {
            line_cut = strtok(strdup(test.c_str()), "#\0\n");
            if(strncmp(line_cut.c_str(), ".chipsets:", 10) == 0 || strncmp(line_cut.c_str(), ".links:", 7) == 0)
                x++;
            this->lines.push_back(line_cut);
        }
    }
    if(x != 2)
        exit(84);
    return 0;
}

void callall::display()
{
    std::cout << "tick: " << this->tick << std::endl;
    std::cout << "input(s):" << std::endl;
    for (const auto& [name, iComp] : this->m) {
        if(iComp->getType() == "input" || iComp->getType() == "clock") {
            std::cout << "  " << name << ": ";
            if(iComp->compute(0) == -1)
                std::cout << "U";
            else
                std::cout << iComp->compute(0);
            std::cout << std::endl;
        }
    }
    std::cout << "output(s):" << std::endl;
    for (const auto& [name, iComp] : this->m) {
        if(iComp->getType() == "output")
        {
            std::cout << "  " << name << ": ";
            if(iComp->compute(0) == -1)
                std::cout << "U";
            else
                std::cout << iComp->compute(0);
            std::cout << std::endl;
        }
    }
}

void callall::simulate_all()
{
    for (const auto& [name, iComp] : this->m)
    {
        iComp->simulate(this->tick);
    }
    this->tick += 1;
}

void callall::test_set_value(std::string line)
{
    char *var = strtok(strdup(line.c_str()), " =\0\n");
    char *value = strtok(NULL, " \0\n");
    if(var != NULL && value != NULL && strtok(NULL, " \0\n") == NULL) {
        for (const auto& [name, iComp] : this->m)
        {
            nts::Tristate val;
            if (strcmp(value ,"1") == 0) val = nts::True;
            else if (strcmp(value ,"0") == 0) val = nts::False;
            else if (strcmp(value ,"U") == 0) val = nts::Undefined;
            else break;
            if(strcmp(name.c_str() ,var) == 0)
            {
                iComp->setPinValue(0, val);
            }
        }
    }
}


void callall::addComp()
{
    int x = 0;
    for(x = 0; strcmp(strtok(strdup(this->lines[x].c_str()), " "), ".links:") != 0; x++)
    {
        char *type = strtok(strdup(this->lines.at(x).c_str()), " ");
        char *name = strtok(NULL, " \n\0");
        if(strcmp(type, ".chipsets:") != 0  && name == NULL)
            exit(84);
        if(name != NULL){
            if(strcmp(type, "input") == 0)
                m[name] = new InputComp();
            else if(strcmp(type, "false") == 0)
                m[name] = new FalseComp();
            else if(strcmp(type, "true") == 0)
                m[name] = new TrueComp();
            else if(strcmp(type, "output") == 0)
                m[name] = new OutComp();
            else if(strcmp(type, "clock") == 0)
                m[name] = new ClockComp();
            else if(strcmp(type, "or") == 0)
                m[name] = new OrComp();
            else if(strcmp(type, "xor") == 0)
                m[name] = new XorComp();
            else if(strcmp(type, "and") == 0)
                m[name] = new AndComp();
            else if(strcmp(type, "not") == 0)
                m[name] = new NotComp();
            else if(strcmp(type, "4071") == 0)
                m[name] = new Comp4071();
            else if(strcmp(type, "4081") == 0)
                m[name] = new Comp4081();
            else if(strcmp(type, "4030") == 0)
                m[name] = new Comp4030();
            else if(strcmp(type, "4069") == 0)
                m[name] = new Comp4069();
            else if(strcmp(type, "4001") == 0)
                m[name] = new Comp4001();
            else if(strcmp(type, "4011") == 0)
                m[name] = new Comp4011();
            else if(strcmp(type, "4008") == 0)
                m[name] = new Comp4008();
        }
    }
    for(x += 1; x != this->lines.size(); x++)
    {
        char *var1 = strtok(strdup(this->lines.at(x).c_str()), ":\0\n");
        char *pin1 = strtok(NULL, " \0\n");
        char *var2 = strtok(NULL, " :\0\n");
        char *pin2 = strtok(NULL, " \0\n");
        if(var1 == NULL || var2 == NULL || pin1 == NULL || pin2 == NULL)
            exit(84);
        if (this->m.find(var1) == this->m.end() || this->m.find(var2) == this->m.end())
            exit(84);
        if(atoi(pin1) > m[var1]->GetPinNbr() || atoi(pin1) <= 0 )
            exit(84);
        if(atoi(pin2) > m[var2]->GetPinNbr() || atoi(pin2) <= 0)
            exit(84);
        m[var1]->setLink(atoi(pin1) - 1, *(m[var2]), atoi(pin2) - 1);
        m[var2]->setLink(atoi(pin2) - 1, *(m[var1]), atoi(pin1) - 1);
    }
    return;
}


void signal_handler(int signum) {
   signal_status = false;
}

int callall::prompt()
{
    std::string line;
    while(std::cout << "> ", std::getline(std::cin, line)) {
        if(line == "display") {
            this->display();
            continue;
        }
        if(line == "simulate") {
            simulate_all();
            continue;
        }
        if(line == "loop") {
            signal(SIGINT, signal_handler);
            while(signal_status == true)
            {
                simulate_all();
                display();
            }
            signal_status = true;
        }
        if(line == "exit"){break;};
        this->test_set_value(line);
    }
    return 0;
}
