#include "paintsplash.h"

static void func_0267F230(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267F230, void, arg0, arg1);
    s32 var_r0;
    s32 var_r6;
    u32 temp_r11;
    u32 temp_r9;

    temp_r9 = (u32)(arg0 + 0x195D4); var_r6 = gabi::load<s32>(arg0 + 0x195D4) - arg1;
    var_r0 = gabi::load<s32>(temp_r9 + 4);
    if (var_r6 < 0) {
        temp_r11 = gabi::load<u32>(temp_r9 + 0xC);
        gabi::store<u32>(temp_r9 + 0xC, temp_r11 + 2);
        var_r6 += 0x10;
        var_r0 = var_r0 << 0x10 & ~0xFF00 | gabi::load<u8>(temp_r11) << 8 & 0xFF00 | gabi::load<u8>(temp_r11 + 1);
        gabi::store<s32>(temp_r9 + 8, gabi::load<s32>(temp_r9 + 8) + 0x10);
    }
    gabi::store<s32>(arg0 + 0x195D4, var_r6);
    gabi::store<s32>(temp_r9 + 4, var_r0 & ((s32)(var_r6 & 0x20 ? 0u : (u32)1 << (var_r6 & 0x1F))) - 1);
}

VERIFY(0x0267F230, func_0267F230);
