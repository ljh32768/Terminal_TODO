#include <iostream>
#include <vector>
#include <string>
#include "moduls/Write.h"
#include "moduls/Read.h"
#include <ctime>
#include <iomanip>
#include <sstream>

const std::string version = "v0.0.1";

std::vector<std::string> parameters =
    {
        "version",
        "help",
        "add",
        "read"
    };

void operate(int sym)
{
    switch (sym)
    {
    case 0: // 对应 version
    {
        std::cout << version << std::endl;
        break;
    }
    case 1: // 对应 help
    {
        std::cout << "Welcome! This is a program to solve things todo" << std::endl;
        std::cout << "欢迎！ 这是一个处理待办事项的CLI程序" << std::endl;
        break;
    }
    case 2:// 对应 add
    {
        std::tm local_safe;
        std::time_t now = std::time(nullptr);
        localtime_s(&local_safe, &now); // POSIX，Windows 用 localtime_s

        std::string s;
        std::cout << '<';

        add_write("------------------------------------------------------------------------");
        std::ostringstream oss;
        oss << std::put_time(&local_safe, "%Y-%m-%d %H:%M");
        add_write(oss.str());

        while (std::getline(std::cin, s))
        {
            if (s.empty())
                break;
            add_write(s);
            std::cout << '<';
        }
        
        
        break;
    }
    case 3: // 对应 read
    {
        Read_out();
        break;
    }default:
    {
        break;
    }
    }
}

int main(int argc, char *argv[])
{
   
    for (int i = 1; i < argc; i++)
    {
        if (argv[i][0] != '-')
        {
            break;
        }
        if (argv[i][1] == '-')
        {
            std::string s = argv[i];
            s.erase(0, 2);
            for (int j = 0; j < parameters.size(); j++)
            {
                if (s == parameters[j])
                {
                    operate(j);
                }
            }
        }
        else
        {
            switch (argv[i][1]) {
                case 'v':
                {
                    operate(0);
                    break;
                }
                case 'a':
                {
                    operate(2);
                    break;
                }
                case 'r':
                {
                    operate(3);
                    break;
                }
                default: {
                    break;
                }
            }
        }
    }
    return 0;
}