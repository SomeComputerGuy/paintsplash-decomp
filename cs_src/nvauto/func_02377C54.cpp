#include "paintsplash.h"

static void func_02377C54(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02377C54, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x0237795C, arg0, arg1, arg2, arg3, 0);
}

VERIFY(0x02377C54, func_02377C54);
