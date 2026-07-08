#include "Delete.h"

std::string Delete::name()
{
    return "--delete";
}

int  Delete::operate()
{
    std::filesystem::path homeDir = getHomeDirectory();
    std::ifstream input(homeDir / "todo");
    std::ofstream output(homeDir / "todo.tmp");
    std::string title,tmp;
    std::cout << "Please enter the title to delete: " << std::endl;
    std::cout << "请输入要删除的标题: " << std::endl;
    std::getline(std::cin,title);

    
    int start = -1, end = -1, tis = -1, now = 0, f = 0;
    while(std::getline(input,tmp))
    {
        now++;
        if (tmp == "------------------------------------------------------------------------")
        {
            if(f==1)
            {
                end = now - 1;
            }

            tis = now;
        }else if(tmp == title)
        {
            
            start = tis;
            f = 1;
        }
    }

    if(start!=-1 && end==-1)
    {
        end = now;
    }
    input.close();
    input.open(homeDir / "todo");

    now = 0;
    while(std::getline(input,tmp))
    {
        now++;

        if(now<start || now>end)
        {
            output << tmp << std::endl;
        }

    }
    output.close();
    input.close();
    std::filesystem::remove(homeDir / "todo");
    std::filesystem::rename(homeDir / "todo.tmp", homeDir / "todo");
    return 0;
}