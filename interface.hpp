/*
** EPITECH PROJECT, 2022
** B-OOP-400-MAR-4-1-tekspice-theo.gaillardon
** File description:
** interface.hpp
*/

#pragma once
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <vector>
#include <map>
#include <stdio.h>
#include <string.h>
#include <signal.h>
#include <csignal>
#include <string>
#include <algorithm>

namespace nts
{
    enum Tristate {
        Undefined = ( - true ) ,
        True = true ,
        False = false
    };
    class IComponent
    {
        public :
            virtual ~IComponent () = default ;
            virtual void simulate ( std :: size_t tick ) = 0;
            virtual nts :: Tristate compute ( std :: size_t pin ) = 0;
            virtual void setLink ( std :: size_t pin , nts :: IComponent & other , std ::
            size_t otherPin ) = 0;
            virtual nts::Tristate GetValue(std::size_t pin) = 0;
            virtual void setPinValue(std::size_t pin, nts::Tristate value) = 0;
            virtual std::string getType() const = 0;
            virtual size_t GetPinNbr() = 0;
            virtual void setName(std::string new_name) = 0;

    };
    struct link
    {
        nts::IComponent *nextComp;
        int index;
        nts::Tristate PinState = nts::Undefined;
    };
}
