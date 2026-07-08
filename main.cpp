#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include "moduls/Write.h"
#include "moduls/Read.h"
#include "moduls/Base_operate.h"
#include "moduls/Version.h"
#include "moduls/Help.h"
#include "moduls/Delete.h"
#include <ctime>
#include <iomanip>
#include <sstream>

std::vector<Base_operate*> operations = {
    new Writing(), 
    new Reading(),
    new Version(),
    new Help(),
    new Delete()
};

std::unordered_map<char, int> abb =
    {
        {'w', 0},
        {'r', 1},
        {'v', 2},
        {'h', 3},
        {'d', 4}
    };


int main(int argc, char *argv[])
{
   
    for (int i = 1; i < argc; i++)
    {
        if(argv[i][0]!='-') continue;

        if(argv[i][1]=='-')
        {
            std::string s = argv[i];
            for (int j = 0; j < operations.size();j++)
            {
                if(s==operations[i]->name())
                {
                    operations[i]->operate();
                }
            }
        }else
        {
            if (abb.count(argv[i][1]))
            {
                operations[abb[argv[i][1]]]->operate();
            }
        }

    }
    return 0;
}

