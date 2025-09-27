/*
** EPITECH PROJECT, 2022
** epitech2proj
** File description:
** Acomponent.hpp
*/

#pragma once
#include "interface.hpp"

class AComponent : virtual public nts::IComponent
{
    public:
        std::string _type;
        std::vector<nts::link> pins;
    public:
        AComponent()
        {
            pins.resize(3);
        };
        virtual ~AComponent(){};
        virtual void simulate ( std :: size_t tick ){};
        virtual size_t GetPinNbr()
        {
            return this->pins.size();
        };
        virtual nts::Tristate GetValue(std :: size_t pin)
        {
            return this->compute(pin);
        };
        virtual nts::Tristate compute( std :: size_t pin)
        {
            return this->pins.at(pin).nextComp->compute(this->pins.at(pin).index);
        }
        virtual void setName(std::string new_name)
        {
            this->_type = new_name;
        }
        virtual void setLink ( std :: size_t pin , nts::IComponent &other , std::
        size_t otherPin )
        {
            this->pins.at(pin).nextComp = &other;
            this->pins.at(pin).index = otherPin;
        };
        virtual void setPinValue(std::size_t pin, nts::Tristate value){};
        virtual std::string getType() const
        {
            return _type;
        };
};