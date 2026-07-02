#pragma once
#include <iostream>

#include "Base_operate.h"

class Help : public Base_operate
{
    public:
    std::string name();
    int operate();
};