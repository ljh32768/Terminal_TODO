#pragma once
#include "Base_operate.h"
#include <fstream>
#include <filesystem>

class Writing : public Base_operate
{
public:
    std::string name();
    int operate();
    int file_write(std::string s);
};
