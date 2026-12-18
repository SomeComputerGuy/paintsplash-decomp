#include "paintsplash.h"

static void func_026F1DA0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F1DA0, void, arg0, arg1, arg2);
    gabi::call<void>(0x026F1CC4, arg0 - 0x178, arg1, arg2);
}

VERIFY(0x026F1DA0, func_026F1DA0);
