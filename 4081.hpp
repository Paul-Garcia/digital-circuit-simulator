/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "4071.hpp"

class Comp4081 : virtual public AComponent
{
    public:
        std::vector<nts::IComponent *> list_comp;
        nts::IComponent *test;
        nts::IComponent *test2;
        nts::IComponent *test3;
        nts::IComponent *test4;
        Comp4081()
        {
            this->pins.resize(14);
            this->_type = "4081";
            test = new AndComp();
            test2 = new AndComp();
            test3 = new AndComp();
            test4 = new AndComp();
            test->setName("gate no 1");
            test2->setName("gate no 2");
            test3->setName("gate no 3");
            test4->setName("gate no 4");
        };
        virtual ~Comp4081()
        {
        };
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            this->test->setLink(0, *this, 0);
            this->test->setLink(1, *this, 1);
            this->setLink(2, *this->test, 2);

            this->test2->setLink(1, *this, 5);
            this->test2->setLink(0, *this, 4);
            this->setLink(3, *this->test2, 2);

            this->test3->setLink(1, *this, 8);
            this->test3->setLink(0, *this, 7);
            this->setLink(9, *this->test3, 2);

            this->test4->setLink(1, *this, 11);
            this->test4->setLink(0, *this, 12);
            this->setLink(10, *this->test4, 2);

            if(this->pins.at(pin).nextComp == NULL)
                return nts::Undefined;
            return this->pins.at(pin).nextComp->compute(this->pins.at(pin).index);
        };
        virtual nts::Tristate compute(std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};