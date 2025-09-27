/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** 4008.hpp
*/

#pragma once
#include "4011.hpp"

class Comp4008 : virtual public AComponent
{
    public:
        std::vector<nts::IComponent *> list_comp;
        nts::Tristate ret = nts::False;
        std::vector<nts::Tristate> results;
        Comp4008()
        {
            this->pins.resize(16);
            results.resize(16);
            this->_type = "4008";
        };
        virtual ~Comp4008()
        {
        };
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            ret = (this->pins.at(8).nextComp->compute(this->pins.at(8).index) == nts::Undefined) ? nts::False : this->pins.at(8).nextComp->compute(this->pins.at(8).index);
            results.at(5) = (this->pins.at(5).nextComp->compute(this->pins.at(5).index) == nts::Undefined) ? nts::False : this->pins.at(5).nextComp->compute(this->pins.at(5).index);
            results.at(6) = (this->pins.at(6).nextComp->compute(this->pins.at(6).index) == nts::Undefined) ? nts::False : this->pins.at(6).nextComp->compute(this->pins.at(6).index);
            results.at(3) = this->pins.at(3).nextComp->compute(this->pins.at(3).index);
            results.at(4) = this->pins.at(4).nextComp->compute(this->pins.at(4).index);
            results.at(1) = this->pins.at(1).nextComp->compute(this->pins.at(1).index);
            results.at(2) = this->pins.at(2).nextComp->compute(this->pins.at(2).index);
            results.at(0) = this->pins.at(0).nextComp->compute(this->pins.at(0).index);
            results.at(14) = this->pins.at(14).nextComp->compute(this->pins.at(14).index);
            results.at(9) = addition(5,6);
            results.at(10) = addition(3,4);
            results.at(11) = addition(1,2);
            results.at(12) = addition(0,14);
            results.at(13) = ret;
            return results.at(pin);
        };
        virtual nts::Tristate compute(std :: size_t pin)
        {
            return this->GetValue(pin);
        };
        virtual nts::Tristate addition(int nb_pin1, int nb_pin2)
        {
            nts::Tristate pin_waiting;
            nts::Tristate ret_temp = ret;
            if(results.at(nb_pin1) == results.at(nb_pin2)) {
                ret_temp = (results.at(nb_pin1) == nts::True && results.at(nb_pin2) == nts::True) ? nts::True : nts::False;
                pin_waiting = nts::False;
            } else
                pin_waiting = nts::True;
            if(pin_waiting == ret) {
                ret = ret_temp;
                return nts::False;
            } else {
                ret = ret_temp;
                return nts::True;
            }
        };
};