#include"查找并弹出.h"
int main()
{
    // 一直循环，直到发现U盘并弹出
    while (TRUE)
    {
        if (FindAndEjectUSB())
        {
            // 只要尝试弹出，立刻退出
            break;
        }
        // 没找到就等  再查
        Sleep(2000);
    }
    return 0;
}