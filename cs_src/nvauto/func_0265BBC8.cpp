#include "paintsplash.h"

static void func_0265BBC8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265BBC8, void, arg0, arg1);
    s32 temp_r3_2;
    s32 temp_r4;
    u32 var_r11;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02641E5C, arg1);
    gabi::call<s32>(0x025E5438, gabi::load<s32>(0x100B5F7Cu), gabi::load<s32>(temp_r3 + 0x10));
    temp_r3_2 = gabi::call<s32>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 7, 0xD, gabi::load<f32>(0x10094C90u));
    temp_r4 = gabi::load<s32>(temp_r3 + 0x10);
    var_r11 = (u32)(temp_r4 - 1);
    do {
        var_r11 += 1;
    } while ((s32)gabi::load<u8>(var_r11) != 0);
    gabi::call<s32>(0x020009DC, temp_r3_2 + 0x130, temp_r4, (s32)(var_r11 - temp_r4));
    gabi::call<s32>(0x02642FF8, arg1);
}

VERIFY(0x0265BBC8, func_0265BBC8);
