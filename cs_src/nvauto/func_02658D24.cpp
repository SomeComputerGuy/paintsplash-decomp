#include "paintsplash.h"

static void func_02658D24(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02658D24, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x0264D7E4, gabi::load<s32>(arg0 + 0x44), arg1, arg2, arg3);
}

VERIFY(0x02658D24, func_02658D24);
