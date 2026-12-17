#include "paintsplash.h"

static void func_02254644(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02254644, void, arg0, arg1, arg2);
    gabi::call<void>(0x0225461C, arg0, arg1, 1);
    gabi::call<void>(0x02254414, (s32)gabi::cpu->r[3], arg2);
}

VERIFY(0x02254644, func_02254644);
