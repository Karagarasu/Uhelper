#include"查找并弹出.h"
// 查找并弹出U盘
BOOL FindAndEjectUSB()
{
    DWORD drives = GetLogicalDrives();
    TCHAR szDrive[] = _T("A:\\");

    for (int i = 0; i < 26; ++i)
    {
        if (drives & (1 << i))
        {
            szDrive[0] = 'A' + i;
            // 只处理真正的U盘（可移动盘）
            if (GetDriveType(szDrive) == DRIVE_REMOVABLE)
            {
                bool result = false;
              #ifdef UNICODE
                // TCHAR是wchar_t，需要转换为UTF-8
                char utf8Drive[16] = {0};
                int len = WideCharToMultiByte(CP_UTF8, 0, szDrive, -1, utf8Drive, sizeof(utf8Drive), NULL, NULL);
                if (len > 0)
                    result = nengXinJianWenjianjia(utf8Drive);
              #else
                // TCHAR是char，直接传递
                result = nengXinJianWenjianjia(szDrive);
              #endif
              if (result)
              {
                  EjectUSB(szDrive[0]);
                  return TRUE;
              }
               
            }
        }
    }
    return FALSE;
}