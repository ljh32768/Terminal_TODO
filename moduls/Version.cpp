#include "Version.h"



std::string Version::name()
{
    return "version";
}

std::string Version::getVersion()
{
    return "v0.0.1";
}

int Version::operate()
{
    std::cout << "版本version: " << getVersion() << std::endl;
    return 0;
}