#include "paintsplash.h"

static void func_023F0AA8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023F0AA8, void, arg0, arg1, arg2);
    s32 temp_r11;
    s32 temp_r8;
    u32 temp_r9;
    u32 temp_r11_2;
    u32 temp_r12;

    temp_r9 = gabi::load<u32>(arg0 + 0x18);
    if (temp_r9 < gabi::load<u32>(arg0 + 4)) {
        temp_r8 = (s32)(temp_r9 * 0x18);
        temp_r11 = gabi::load<s32>(arg0);
        temp_r11_2 = (u32)(temp_r11 + temp_r8);
        gabi::store<s32>(temp_r11 + temp_r8, gabi::load<s32>(arg1));
        gabi::store<s32>(temp_r11_2 + 4, gabi::load<s32>(arg1 + 4));
        gabi::store<s32>(temp_r11_2 + 8, gabi::load<s32>(arg1 + 8));
        temp_r12 = gabi::load<s32>(arg0) + gabi::load<u32>(arg0 + 0x18) * 0x18;
        gabi::store<s32>(temp_r12 + 0xC, gabi::load<s32>(arg2));
        gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>(arg2 + 4));
        gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>(arg2 + 8));
        gabi::store<u32>(arg0 + 0x18, gabi::load<u32>(arg0 + 0x18) + 1);
    }
}

VERIFY(0x023F0AA8, func_023F0AA8);
