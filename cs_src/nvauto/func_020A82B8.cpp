#include "paintsplash.h"

static s32 func_020A82B8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020A82B8, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r11_2;
    s32 temp_r9;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r9 = gabi::load<s32>(arg0 + 0xA4);
    if (temp_r9 != 0) {
        temp_r0 = temp_r9 - 1; temp_r10 = gabi::load<s32>(arg0 + 0xA0);
        gabi::store<s32>(arg0 + 0xA4, temp_r0);
        temp_r3_2 = gabi::load<u32>(temp_r0 * 4 + temp_r10);
        gabi::store<s32>(temp_r3_2 + 0x10, arg1);
        gabi::store<s32>(temp_r3_2 + 0x14, gabi::load<s32>(arg2));
        temp_r11 = gabi::load<s32>(arg2 + 4);
        gabi::store<s32>(temp_r3_2, 0); gabi::store<s8>(temp_r3_2 + 0xC, (s8)1); gabi::store<s32>(temp_r3_2 + 4, 0); gabi::store<s32>(temp_r3_2 + 8, 0); gabi::store<s32>(temp_r3_2 + 0x18, temp_r11);
        return (s32)temp_r3_2;
    }
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u), 0x1C);
    if (temp_r3 != 0u) {
        gabi::store<s32>(temp_r3, 0); gabi::store<s32>(temp_r3 + 4, 0); gabi::store<s8>(temp_r3 + 0xC, (s8)1); gabi::store<s32>(temp_r3 + 8, 0); gabi::store<s32>(temp_r3 + 0x10, arg1);
        gabi::store<s32>(temp_r3 + 0x14, gabi::load<s32>(arg2));
        temp_r11_2 = gabi::load<s32>(arg2 + 4);
        gabi::store<s8>(temp_r3 + 0xC, (s8)1); gabi::store<s32>(temp_r3 + 0x18, temp_r11_2);
        return (s32)temp_r3;
    }
    return 0;
}

VERIFY(0x020A82B8, func_020A82B8);
