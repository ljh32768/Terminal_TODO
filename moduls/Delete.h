#include "Base_operate.h"
#include <fstream>


class Delete : public Base_operate
{
public:
    std::string name() override;
    int operate() override;
};