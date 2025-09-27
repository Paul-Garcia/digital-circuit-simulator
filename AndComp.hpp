/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "XorComp.hpp"

class AndComp : virtual public AComponent
{
public:
    AndComp()
    {
        this->pins.resize(3);
        this->_type = "and";
    };
    virtual ~AndComp(){};
    virtual nts::Tristate GetValue(std :: size_t pin)
    {
        nts::Tristate val1 = (this->pins.at(0).nextComp != NULL) ? this->pins.at(0).nextComp->GetValue(this->pins.at(0).index) : nts::Undefined;
        nts::Tristate val2 = (this->pins.at(1).nextComp != NULL) ? this->pins.at(1).nextComp->GetValue(this->pins.at(1).index) : nts::Undefined;
        if(val1 == nts::True && val2 == nts::True) {
            return nts::True;
        }
        if(val1 == nts::Undefined && val2 == nts::Undefined) {
            return nts::Undefined;
        }
        if(val1 == nts::True && val2 == nts::Undefined) {
            return nts::Undefined;
        }
        if(val1 == nts::Undefined && val2 == nts::True) {
            return nts::Undefined;
        }
        return nts::False;
    };
    virtual nts::Tristate compute( std :: size_t pin)
    {
        return this->GetValue(pin);
    };
};