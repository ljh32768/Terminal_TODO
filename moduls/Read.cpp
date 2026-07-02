#include "Read.h"
#include "Write.h"


 std::string Reading::name()
{
    return "read";
}

int Reading::operate()
{
    std::filesystem::path f = getHomeDirectory() / "todo";
    std::string s;
    std::ifstream ipt(f);
    if (!ipt)
    {
        std::cerr << "Error!!!" << std::endl;
        std::cerr << "错误！！！" << std::endl;
        return 1;
    }
    while (std::getline(ipt,s))
    {
        std::cout << s << std::endl;
    }
    return 0;
}