/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "4030.hpp"

class Comp4069 : virtual public AComponent
{
    public:
        std::vector<nts::IComponent *> list_comp;
        nts::IComponent *test;
        nts::IComponent *test2;
        nts::IComponent *test3;
        nts::IComponent *test4;
        nts::IComponent *test5;
        nts::IComponent *test6;
        Comp4069()
        {
            this->pins.resize(14);
            this->_type = "4069";
            test = new NotComp();
            test2 = new NotComp();
            test3 = new NotComp();
            test4 = new NotComp();
            test5 = new NotComp();
            test6 = new NotComp();
        };
        virtual ~Comp4069(){};
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            this->test->setLink(0, *this, 0);
            this->setLink(1, *this->test, 1);

            this->test2->setLink(0, *this, 2);
            this->setLink(3, *this->test2, 1);

            this->test3->setLink(0, *this, 4);
            this->setLink(5, *this->test3, 1);

            this->test4->setLink(0, *this, 8);
            this->setLink(7, *this->test4, 1);

            this->test5->setLink(0, *this, 10);
            this->setLink(9, *this->test5, 1);

            this->test6->setLink(0, *this, 12);
            this->setLink(11, *this->test6, 1);
            // std::cout << this->pins.at(1).nextComp->getType() << " " << pin << std::endl;
            if(this->pins.at(pin).nextComp == NULL)
                return nts::Undefined;
            return this->pins.at(pin).nextComp->compute(this->pins.at(pin).index);
        };
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};