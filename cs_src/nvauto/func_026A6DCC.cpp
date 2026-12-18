#include "paintsplash.h"

static void func_026A6DCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026A6DCC, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x0269AC78, arg0, arg3);
}

VERIFY(0x026A6DCC, func_026A6DCC);
