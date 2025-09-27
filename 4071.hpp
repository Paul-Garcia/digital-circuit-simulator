/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "NotComp.hpp"

class Comp4071 : virtual public AComponent
{
    public:
        std::vector<nts::IComponent *> list_comp;
        nts::IComponent *test;
        nts::IComponent *test2;
        nts::IComponent *test3;
        nts::IComponent *test4;
        Comp4071()
        {
            this->pins.resize(14);
            this->_type = "4071";
            test = new OrComp();
            test2 = new OrComp();
            test3 = new OrComp();
            test4 = new OrComp();
        };
        virtual ~Comp4071(){};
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
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};