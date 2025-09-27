/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** OutComp.hpp
*/

#pragma once
#include "TrueComp.hpp"

class OutComp : virtual public AComponent
{
    public:
        OutComp()
        {
            this->_type = "output";
            this->pins.resize(1);
        };
        virtual ~OutComp(){};
        virtual void simulate ( std :: size_t tick ){};
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            if(this->pins.at(0).nextComp == NULL) {
                return nts::Undefined;
            }
            return this->pins.at(0).nextComp->compute(this->pins.at(0).index);
        }
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};