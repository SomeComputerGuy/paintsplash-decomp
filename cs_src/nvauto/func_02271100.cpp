#include "paintsplash.h"

static void func_02271100(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02271100, void, arg0, arg1);
    gabi::call<void>(0x021C780C, gabi::load<s32>(arg0 + 0xF0), arg1);
}

VERIFY(0x02271100, func_02271100);
