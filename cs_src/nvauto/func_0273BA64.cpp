#include "paintsplash.h"

static s32 func_0273BA64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273BA64, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0xC0004500, gabi::load<s32>(arg0 + 4), gabi::load<s32>(arg0 + 0x134) * 2);
    if (temp_r3 == 0) {
        return -0x98967F;
    }
    gabi::call<void>(0xC0004898, temp_r3, 0, gabi::load<s32>(arg0 + 0x134) * 2);
    gabi::call<void>(0xC0004888, temp_r3, gabi::load<s32>(arg0 + 0x12C), gabi::load<s32>(arg0 + 0x134));
    gabi::store<s32>(arg0 + 0x134, gabi::load<s32>(arg0 + 0x134) * 2);
    gabi::call<void>(0xC0004558, gabi::load<s32>(arg0 + 4), gabi::load<s32>(arg0 + 0x12C));
    gabi::store<s32>(arg0 + 0x12C, temp_r3);
    return 0;
}

VERIFY(0x0273BA64, func_0273BA64);
