#include "paintsplash.h"

static void func_020076B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020076B4, void, arg0, arg1);
    gabi::call<void>(0x02007604, arg0, arg1);
}

VERIFY(0x020076B4, func_020076B4);
