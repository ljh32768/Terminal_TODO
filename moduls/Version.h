#pragma once
#include <iostream>
#include "Base_operate.h"
class Version : public Base_operate
{
    public:
    std::string name();
    int operate();
    std::string getVersion();
};