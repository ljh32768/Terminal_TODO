#include "Write.h"
#include "Base_operate.h"

std::string Writing::name()
{
    return "write";
}

int Writing::operate()
{
    std::tm local_safe;
    std::time_t now = std::time(nullptr);
    localtime_s(&local_safe, &now); // POSIX，Windows 用 localtime_s

    std::string s;
    std::cout << '<';

    file_write("------------------------------------------------------------------------");

    std::ostringstream oss;
    oss << std::put_time(&local_safe, "%Y-%m-%d %H:%M");
    file_write(oss.str());
    file_write("");

    std::cout << "Please enter your title" << std::endl;
    std::cout << "请输入标题" << std::endl;
    std::cout << '<';
    std::string title;
    std::getline(std::cin, title);
    file_write(title);
    std::cout << "Please enter your text" << std::endl;
    std::cout << "请输入正文" << std::endl;
    std::cout << '<';
    while (std::getline(std::cin, s))
    {
        if (s.empty())
            break;
        file_write(s);
        std::cout << '<';
    }

    return 0;
}

int Writing::file_write(std::string s)
{
    std::filesystem::path f = Base_operate::getHomeDirectory() / "todo";
    std::ofstream out(f, std::ios::app);

    out << s << std::endl;
    return 0;
}