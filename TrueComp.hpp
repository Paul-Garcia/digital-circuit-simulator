/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** ConstComp.hpp
*/

#pragma once
#include "FalseComp.hpp"

class TrueComp : virtual public ConstComponent
{
    public:
        TrueComp()
        {
            this->_type = "true";
            this->pins.resize(1);
        };
        virtual ~TrueComp(){};
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return nts::True;
        };
};