#pragma once
#include <iostream>
#include <filesystem>


class Base_operate
{
private:
    
public:
    virtual std::string name() = 0;
    virtual int operate() = 0;
    static std::filesystem::path getHomeDirectory();
};

