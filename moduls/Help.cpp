#include "help.h"



std::string Help::name()
{
    return "help";
}

int Help::operate()
{
    std::cout << "Welcome! This is a CLI program for handling to-do tasks" << std::endl;
    std::cout << "欢迎！ 这是一个处理待办事项的CLI程序" << std::endl;
    std::cout << "使用说明: " << std::endl;
    std::cout << "Usage: " << std::endl;

    std::cout << "帮助help: " << std::endl;
    std::cout << "使用方法: " << std::endl;
    std::cout << "1. 终端输入 -w 或 --write 来添加待办事项" << std::endl;
    std::cout << "2. 终端输入 -r 或 --read 来查看待办事项" << std::endl;
    std::cout << "3. 终端输入 --version 来查看版本信息" << std::endl;
    return 0;
}