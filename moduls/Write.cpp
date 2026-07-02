#include "Write.h"
std::filesystem::path getHomeDirectory()
{
#ifdef _WIN32
    const char *home = std::getenv("USERPROFILE");
    // 如果 USERPROFILE 不存在，尝试 HOMEDRIVE + HOMEPATH
    if (!home)
    {
        const char *homeDrive = std::getenv("HOMEDRIVE");
        const char *homePath = std::getenv("HOMEPATH");
        if (homeDrive && homePath)
        {
            return std::string(homeDrive) + homePath;
        }
    }
#else
    const char *home = std::getenv("HOME");
#endif
    if (home)
        return home;
    // 若实在获取不到，退回到当前目录
    return std::filesystem::current_path();
}

void add_write(std::string s)
{
    std::filesystem::path f = getHomeDirectory() / "todo";

    std::ofstream out(f, std::ios::app);
    out << s  << std::endl;
}