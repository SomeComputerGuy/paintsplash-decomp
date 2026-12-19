#include "paintsplash.h"

static s32 func_02302430(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02302430, s32, arg0);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r9;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r11_2 = gabi::load<u32>(arg0 + 0x80);
    if (temp_r11_2 != 0u) {
        temp_r10 = gabi::load<s32>(temp_r11_2 + 0x8C) + gabi::load<s32>(temp_r11_2 + 0x94) + gabi::load<s32>(temp_r11_2 + 0x9C) + gabi::load<s32>(temp_r11_2 + 0xA4);
        if (temp_r10 <= 0 || ((temp_r3 = gabi::call<s32>(0x02413CF0, temp_r10 - 1)), (temp_r11 = gabi::load<u32>(arg0 + 0x80)), (temp_r12 = gabi::load<s32>(temp_r11 + 0x8C)), temp_r3 < temp_r12 != 0)) {
            return gabi::load<s32>(gabi::load<u32>(arg0 + 0x80) + 0x88);
        }
        temp_r0 = gabi::load<s32>(temp_r11 + 0x94); temp_r3_2 = temp_r3 - temp_r12;
        if (temp_r3_2 < temp_r0) {
            return gabi::load<s32>(temp_r11 + 0x90);
        }
        temp_r9 = gabi::load<s32>(temp_r11 + 0x9C); temp_r3_3 = temp_r3_2 - temp_r0;
        if (temp_r3_3 < temp_r9) {
            return gabi::load<s32>(temp_r11 + 0x98);
        }
        if (temp_r3_3 - temp_r9 < gabi::load<s32>(temp_r11 + 0xA4)) {
            return gabi::load<s32>(temp_r11 + 0xA0);
        }
        return 0;
    }
    return 0;
}

VERIFY(0x02302430, func_02302430);
