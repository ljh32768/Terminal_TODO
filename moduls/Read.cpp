#include "Read.h"
#include "Write.h"

void Read_out()
{
    std::filesystem::path f = getHomeDirectory() / "todo";
    std::string s;
    std::ifstream ipt(f);
    if (!ipt)
    {
        std::cerr << "Error!!!" << std::endl;
        std::cerr << "错误！！！" << std::endl;
        return ;
    }
    while (std::getline(ipt,s))
    {
        std::cout << s << std::endl;
    }
}