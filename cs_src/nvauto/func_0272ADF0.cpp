#include "paintsplash.h"

static s32 func_0272ADF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0272ADF0, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r9;
    u32 temp_r0_2;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r8;
    u32 temp_r8_2;

    temp_r9 = gabi::load<s32>(arg0 + 8); temp_r0 = gabi::load<s32>(arg0 + 0x18); temp_r11 = gabi::load<u32>(arg0 + 0x1C); temp_r0_2 = gabi::load<u32>(arg0 + 0xC);
    if (temp_r0 >= temp_r9 && (temp_r0 > temp_r9 || temp_r11 > temp_r0_2)) {
        temp_r8 = temp_r0_2 + 1;
        gabi::store<u32>(arg0 + 0xC, temp_r8); gabi::store<s32>(arg0 + 8, temp_r9 + (temp_r8 < temp_r0_2));
        return 1;
    }
    if (arg1 != 0) {
        gabi::store<u8>(arg1, gabi::load<u8>(gabi::load<s32>(arg0) + (temp_r0_2 - temp_r11)));
    }
    temp_r11_2 = gabi::load<u32>(arg0 + 0xC);
    temp_r8_2 = temp_r11_2 + 1;
    temp_r0_3 = gabi::load<s32>(arg0 + 8) + (temp_r8_2 < temp_r11_2);
    gabi::store<u32>(arg0 + 0xC, temp_r8_2); gabi::store<s32>(arg0 + 8, temp_r0_3);
    return 0;
}

VERIFY(0x0272ADF0, func_0272ADF0);
