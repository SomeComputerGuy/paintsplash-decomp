#include "paintsplash.h"

static s32 func_0267F1CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267F1CC, s32, arg0, arg1);
    s32 var_r12;
    s32 var_r5;
    u32 temp_r11;
    u32 temp_r9;

    temp_r9 = (u32)(arg0 + 0x195D4); var_r5 = gabi::load<s32>(arg0 + 0x195D4) - arg1;
    var_r12 = gabi::load<s32>(temp_r9 + 4);
    if (var_r5 < 0) {
        temp_r11 = gabi::load<u32>(temp_r9 + 0xC);
        gabi::store<u32>(temp_r9 + 0xC, temp_r11 + 2);
        var_r5 += 0x10;
        var_r12 = var_r12 << 0x10 & ~0xFF00 | gabi::load<u8>(temp_r11) << 8 & 0xFF00 | gabi::load<u8>(temp_r11 + 1);
        gabi::store<s32>(temp_r9 + 8, gabi::load<s32>(temp_r9 + 8) + 0x10);
    }
    gabi::store<s32>(arg0 + 0x195D4, var_r5);
    gabi::store<s32>(temp_r9 + 4, var_r12 & ((s32)(var_r5 & 0x20 ? 0u : (u32)1 << (var_r5 & 0x1F))) - 1);
    return (var_r12 >> (var_r5 & 0x20 ? 0x1F : var_r5 & 0x1F));
}

VERIFY(0x0267F1CC, func_0267F1CC);
