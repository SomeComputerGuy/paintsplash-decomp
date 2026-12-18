#include "paintsplash.h"

static void func_02680A18(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02680A18, void, arg0, arg1, arg2, arg3);
    if (arg3 == 6) {
        gabi::call<void>(0x0267FA34, arg1, arg0, arg0 + 0x1FC, 0x10099B00, 0x40);
        gabi::call<void>(0x0267FD70, arg1, arg0, 0x10098EC0, 6);
        gabi::call<void>(0x026806C0, arg1, arg1 + 0x1FC, arg0, 0x10099B00, 0x40, -arg2);
        return;
    }
    gabi::call<void>(0x0267FA34, arg1, arg0, arg0 + 0xFFC, 0x10099300, 0x200);
    gabi::call<void>(0x0267FD70, arg1, arg0, 0x10099C00, arg3);
    gabi::call<void>(0x026806C0, arg1, arg1 + 0xFFC, arg0, 0x10099300, 0x200, 3 - arg2);
}

VERIFY(0x02680A18, func_02680A18);
