/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** ConstComp.hpp
*/

#pragma once
#include "ConstComp.hpp"

class FalseComp : virtual public ConstComponent
{
    public:
        FalseComp()
        {
            this->_type = "false";
            this->pins.resize(1);
        };
        virtual ~FalseComp(){};
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return nts::False;
        };
};