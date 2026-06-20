#include"弹出.h"
// 弹出U盘
BOOL EjectUSB(TCHAR driveLetter)
{
    TCHAR path[100];
    wsprintf(path, TEXT("\\\\.\\%c:"), driveLetter);

    HANDLE hDev = CreateFile(
        path,
        GENERIC_READ | GENERIC_WRITE,
        FILE_SHARE_READ | FILE_SHARE_WRITE,
        NULL,
        OPEN_EXISTING,
        0,
        NULL
    );

    if (hDev == INVALID_HANDLE_VALUE)
        return FALSE;

    DWORD bytes = 0;
    BOOL ok = DeviceIoControl(
        hDev,
        IOCTL_STORAGE_EJECT_MEDIA,
        NULL, 0,
        NULL, 0,
        &bytes,
        NULL
    );

    CloseHandle(hDev);
    return ok;
}

