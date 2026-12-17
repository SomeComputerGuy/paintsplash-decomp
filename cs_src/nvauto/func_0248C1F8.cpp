#include "paintsplash.h"

static u8 func_0248C1F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0248C1F8, u8, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r11;

    gabi::call<void>(0x0211E564, arg0);
    temp_r3_2 = gabi::call<s32>(0x0220330C, (s32)gabi::cpu->r[3]);
    if (temp_r3_2 == 0 || ((temp_r11 = gabi::load<u32>(temp_r3_2 + 8)), temp_r11 == 0u != 0) || ((temp_r3 = gabi::call<s32>(0x021EC5D4, gabi::load<s32>(temp_r11 + 0x10))), temp_r3 == 0 != 0)) {
        return 0u;
    }
    return (u8)((gabi::load<s32>(temp_r3 + 0x98) & arg2 | gabi::load<s32>(temp_r3 + 0x9C) & arg3) != 0);
}

VERIFY(0x0248C1F8, func_0248C1F8);
