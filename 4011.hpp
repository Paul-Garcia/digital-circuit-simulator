/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "4001.hpp"

class Comp4011 : virtual public AComponent
{
    public:
        std::vector<nts::IComponent *> list_comp;
        nts::IComponent *And;
        nts::IComponent *not1;
        nts::IComponent *not2;
        nts::IComponent *not3;
        nts::IComponent *not4;
        Comp4011()
        {
            this->pins.resize(14);
            this->_type = "4011";
            And = new Comp4081;
            not1 = new NotComp;
            not2 = new NotComp;
            not3 = new NotComp;
            not4 = new NotComp;
        };
        virtual ~Comp4011(){};
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            this->And->setLink(0, *this, 0);
            this->And->setLink(1, *this, 1);
            this->not1->setLink(0, *And, 2);
            this->setLink(2, *not1, 1);

            this->And->setLink(4, *this, 4);
            this->And->setLink(5, *this, 5);
            this->not2->setLink(0, *And, 3);
            this->setLink(3, *not2, 1);

            this->And->setLink(7, *this, 7);
            this->And->setLink(8, *this, 8);
            this->not3->setLink(0, *And, 9);
            this->setLink(9, *not3, 1);

            this->And->setLink(11, *this, 11);
            this->And->setLink(12, *this, 12);
            this->not4->setLink(0, *And, 10);
            this->setLink(10, *not4, 1);

            if(this->pins.at(pin).nextComp == NULL)
                return nts::Undefined;
            return this->pins.at(pin).nextComp->compute(this->pins.at(pin).index);
        };
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};