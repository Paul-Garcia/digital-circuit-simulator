/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "AndComp.hpp"

class NotComp : virtual public AComponent
{
    public:
        NotComp()
        {
            this->pins.resize(2);
            this->_type = "not";
        };
        virtual ~NotComp(){};
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            nts::Tristate val1 = (this->pins.at(0).nextComp != NULL) ? this->pins.at(0).nextComp->GetValue(this->pins.at(0).index) : nts::Undefined;
            if(val1 == nts::True)
                return nts::False;
            if(val1 == nts::False)
                return nts::True;
            return nts::Undefined;
        };
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->GetValue(pin);
        };
};