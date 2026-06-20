#include"检测.h"
#include <filesystem>
#include <string>
bool nengXinJianWenjianjia(const char* path)
{
    try {
        std::string testFolder = std::string(path) + "/copilot_test_folder";
        if (std::filesystem::create_directory(testFolder)) {
            std::filesystem::remove(testFolder);
            return true;
        }
    } catch (...) {
        // 忽略异常
    }
    return false;
}
