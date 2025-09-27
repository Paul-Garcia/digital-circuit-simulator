/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** InputComp.hpp
*/

#pragma once
#include "InputComp.hpp"

class ClockComp : virtual public ModComponent
{
    public:
        ClockComp()
        {
            this->_type = "clock";
            this->pins.resize(1);
        };
        virtual ~ClockComp(){};
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->pins.at(0).PinState;
        };
        virtual void simulate ( std :: size_t tick )
        {
            //this->pins.at(0).PinState = NewState;
            if(isNewValue)
            {
                this->pins.at(0).PinState = this->NewState;
                this->NewState = nts::Undefined;
                isNewValue = false;
                return;
            }

            if(this->pins.at(0).PinState == nts::True)
                this->pins.at(0).PinState = nts::False;
            else if (this->pins.at(0).PinState == nts::False)
                this->pins.at(0).PinState = nts::True;
            return;
        };
};