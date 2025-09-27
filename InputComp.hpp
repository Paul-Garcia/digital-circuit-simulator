/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "ModComp.hpp"

class InputComp : virtual public ModComponent
{
    public:
        InputComp()
        {
            this->_type = "input";
            this->pins.resize(1);
        };
        virtual ~InputComp(){};
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->pins.at(0).PinState;
        };
        virtual void simulate ( std :: size_t tick )
        {
            this->pins.at(0).PinState = NewState;
        };
};