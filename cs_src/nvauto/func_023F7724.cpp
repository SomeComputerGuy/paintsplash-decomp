#include "paintsplash.h"

static s32 func_023F7724(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F7724, s32, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r10;
    s32 var_r3;
    s32 var_r9;
    u32 temp_r31;
    u32 temp_r8;

    temp_r11 = gabi::load<s32>(0x417614 + arg0); var_r3 = 0;
    var_r9 = temp_r11; temp_r8 = (u32)(arg0 + 0x41760C);
    if (var_r9 > 0) {
        temp_f31 = gabi::load<f32>(0x100434F8u); temp_f30 = gabi::load<f32>(0x10043538u); var_r10 = 0;
loop_2:
        temp_r31 = (u32)(gabi::load<s32>(0x41760C + arg0) + var_r10);
        if (temp_f31 == gabi::load<f32>(temp_r31 + 0xC)) {
            gabi::call<void>(0x0274DF3C, (s32)temp_r31, 0x1A);
            gabi::store<f32>(temp_r31 + 0x44, temp_f31); gabi::store<f32>(temp_r31 + 0x40, temp_f31); gabi::store<f32>(temp_r31 + 0x48, temp_f30); gabi::store<s32>(temp_r31 + 0x3C, 0);
            return (s32)temp_r31;
        }
        var_r9 -= 1;
        var_r10 += 0x68;
        if (var_r9 == 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    if (gabi::load<u32>(temp_r8 + 4) != (u32)temp_r11) {
        temp_r10 = gabi::load<s32>(temp_r8 + 8);
        var_r3 = gabi::load<s32>(0x41760C + arg0) + temp_r10 * 0x68;
        gabi::store<s32>(temp_r8 + 8, temp_r10 + 1);
    }
    return var_r3;
}

VERIFY(0x023F7724, func_023F7724);
