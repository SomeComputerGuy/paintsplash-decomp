#include "paintsplash.h"

static void func_024167F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024167F0, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;

    temp_r4 = gabi::load<s32>(arg0 + 0xC);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
        gabi::store<s32>(arg0 + 0xC, 0);
    }
    temp_r3 = gabi::load<s32>(arg0 + 4);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02379830, temp_r3);
        gabi::store<s32>(arg0 + 4, 0);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 8);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x02374F8C, temp_r3_2);
        gabi::store<s32>(arg0 + 8, 0);
    }
}

VERIFY(0x024167F0, func_024167F0);
