#include "paintsplash.h"

static void func_026FADF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FADF8, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r11;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x026D2DC4);
    temp_r3_2 = (u32)gabi::call<s32>(0x026D3178, temp_r3, 0x3C);
    gabi::store<s32>(temp_r3_2 + 4, 0x30);
    gabi::store<s32>(temp_r3_2 + 0x10, arg0 + 0x2B0);
    gabi::store<s32>(temp_r3_2 + 0x14, gabi::load<s32>(arg2));
    gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(arg2 + 4));
    gabi::store<s32>(temp_r3_2 + 0x1C, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(temp_r3_2 + 0x20, gabi::load<s32>(arg2 + 0xC));
    gabi::store<s32>(temp_r3_2 + 0x28, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(temp_r3_2 + 0x24, gabi::load<s32>(arg1));
    gabi::store<s32>(temp_r3_2 + 0x2C, gabi::load<s32>(arg1 + 0xC));
    temp_r11 = gabi::load<u32>(arg1 + 8);
    gabi::store<s32>(temp_r3_2 + 0x30, gabi::load<s32>(temp_r11));
    gabi::store<s32>(temp_r3_2 + 0x34, gabi::load<s32>(temp_r11 + 4));
    gabi::store<s32>(temp_r3_2 + 0x38, gabi::load<s32>(arg2));
    gabi::call<s32>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
}

VERIFY(0x026FADF8, func_026FADF8);
