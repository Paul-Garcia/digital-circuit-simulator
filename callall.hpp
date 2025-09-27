/*
** EPITECH PROJECT, 2022
** epitech2
** File description:
** Skat.hpp
*/

#pragma once
#include "4008.hpp"

class callall
{
    private:
        std::vector<std::string> lines;
        std::map<std::string, nts::IComponent*> m;
        int tick = 0;
        int signal_satus = 0;
    public:
        callall(){};
        ~callall(){};
        void display();
        int getin(char *file);
        void simulate_all();
        void test_set_value(std::string line);
        void addComp();
        int prompt();
};