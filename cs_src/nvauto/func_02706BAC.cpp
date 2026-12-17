#include "paintsplash.h"

static s32 func_02706BAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02706BAC, s32, arg0);
    s32 temp_r5;

    if (gabi::load<u32>(arg0) != 0x424C4B7B) {
        gabi::call<void>(0xC00043C8, 1, 0x100ADA58);
        return 0;
    }
    temp_r5 = gabi::load<s32>(arg0 + 8);
    if (temp_r5 != 1) {
        gabi::call<void>(0xC00043C8, 1, 0x100ADA7C);
        return 0;
    }
    return temp_r5;
}

VERIFY(0x02706BAC, func_02706BAC);
