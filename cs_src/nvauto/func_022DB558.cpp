#include "paintsplash.h"

static void func_022DB558(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022DB558, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x022619FC, arg0, arg1, arg2, arg3);
    if (arg3 != 0 && (s32)gabi::load<u8>(arg0 + 0xA61) == 0) {
        gabi::call<s32>(0x022DA6F8, arg0, 1);
    }
}

VERIFY(0x022DB558, func_022DB558);
