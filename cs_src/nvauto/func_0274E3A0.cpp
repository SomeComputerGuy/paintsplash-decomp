#include "paintsplash.h"

static s32 func_0274E3A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0274E3A0, s32, arg0, arg1);
    u32 temp_r11;
    u32 var_r11;
    u32 var_r3;
    u8 temp_r10;
    u8 temp_r10_2;
    u8 temp_r9;
    u8 var_r9;

    switch (arg1) {
    case 1:
        if (gabi::load<u8>(arg0) < 8) {
            temp_r10 = gabi::load<u8>(arg0);
            gabi::store<u8>(arg0, (u8)(temp_r10 + 1));
            return temp_r10 * 4 + gabi::load<s32>(arg0 + 8);
        }
        var_r3 = gabi::load<u32>(arg0 + 4);
        var_r11 = var_r3 + 4;
        gabi::store<u32>(arg0 + 4, var_r11);
        return (s32)var_r3;
    case 2:
        var_r9 = gabi::load<u8>(arg0);
        if (var_r9 & 1) {
            var_r9 += 1;
            gabi::store<u8>(arg0, var_r9);
        }
        if (var_r9 < 8) {
            gabi::store<u8>(arg0, (u8)(var_r9 + 2));
            return var_r9 * 4 + gabi::load<s32>(arg0 + 8);
        }
block_12:
        var_r3 = (s32)(gabi::load<u32>(arg0 + 4) + 7) & 0xFFFFFFF8u;
        var_r11 = var_r3 + 8;
        gabi::store<u32>(arg0 + 4, var_r11);
        return (s32)var_r3;
    case 3:
        if (gabi::load<u8>(arg0 + 1) < 8) {
            temp_r9 = gabi::load<u8>(arg0 + 1);
            gabi::store<u8>(arg0 + 1, (u8)(temp_r9 + 1));
            return gabi::load<s32>(arg0 + 8) + 0x20 + temp_r9 * 8;
        }
        goto block_12;
    default:
        if (gabi::load<u8>(arg0) < 8) {
            temp_r10_2 = gabi::load<u8>(arg0);
            gabi::store<u8>(arg0, (u8)(temp_r10_2 + 1));
            return gabi::load<s32>(temp_r10_2 * 4 + gabi::load<s32>(arg0 + 8));
        }
        temp_r11 = gabi::load<u32>(arg0 + 4);
        var_r3 = gabi::load<u32>(temp_r11); var_r11 = temp_r11 + 4;
        gabi::store<u32>(arg0 + 4, var_r11);
        return (s32)var_r3;
    }
}

VERIFY(0x0274E3A0, func_0274E3A0);
