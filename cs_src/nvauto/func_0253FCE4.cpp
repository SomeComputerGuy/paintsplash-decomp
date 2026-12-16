#include "paintsplash.h"

static void func_0253FCE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0253FCE4, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x025FDCD0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x025FDBD0, temp_r3, arg0, arg1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0253FCE4, func_0253FCE4);
