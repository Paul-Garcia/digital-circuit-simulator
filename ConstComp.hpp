/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** ConstComp.hpp
*/

#pragma once
#include "Acomponent.hpp"

class ConstComponent : virtual public AComponent
{
    public:
    public:
        ConstComponent(){};
        virtual ~ConstComponent(){};
        virtual void simulate ( std :: size_t tick ){};
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            return this->compute(pin);
        };
};