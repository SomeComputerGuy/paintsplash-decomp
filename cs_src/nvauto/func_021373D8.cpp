#include "paintsplash.h"

static s32 func_021373D8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021373D8, s32, arg0, arg1, arg2);
    if (gabi::call<s32>(0x021C0EA0, arg1) == 0) {
        gabi::call<s32>(0x021C0C74, arg1);
    }
    return arg2;
}

VERIFY(0x021373D8, func_021373D8);
