/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** ConstComp.hpp
*/

#pragma once
#include "OutComp.hpp"

class ModComponent : virtual public AComponent
{
    public:
        nts::Tristate NewState = nts::Undefined;
        bool isNewValue = false;
        ModComponent(){};
        virtual ~ModComponent(){};
        virtual void setPinValue(std::size_t pin, nts::Tristate value)
        {
            NewState = value;
            isNewValue = true;
        };
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            return this->compute(pin);
        };
};