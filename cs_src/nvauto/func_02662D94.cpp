#include "paintsplash.h"

static void func_02662D94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662D94, void, arg0, arg1);
    gabi::call<void>(0x02661888, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x02662D94, func_02662D94);
