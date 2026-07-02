#pragma once
#include <fstream>
#include <filesystem>
#include <iostream>
#include "Base_operate.h"


class Reading: public Base_operate
{
    public:
    std::string name();
    int operate();
};