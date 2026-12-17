#include "paintsplash.h"

static s32 func_0274572C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0274572C, s32, arg0, arg1, arg2, arg3);
    s32 temp_r11;
    u32 var_r10;
    s8 var_r12;
    u32 temp_r10;
    u32 var_r10_2;

    gabi::store<s8>(arg1, (s8)0x25);
    var_r10 = (u32)(arg1 + 1);
    if (arg3 & 0x400) {
        gabi::store<s8>(arg1 + 1, (s8)0x2B);
        var_r10 += 1;
    }
    if (arg3 & 0x100) {
        gabi::store<s8>(var_r10, (s8)0x23);
        var_r10 += 1;
    }
    gabi::store<s8>(var_r10, (s8)0x2E);
    gabi::store<s8>(var_r10 + 1, (s8)0x2A);
    temp_r10 = var_r10 + 1;
    var_r10_2 = temp_r10 + 1;
    if (arg2 != 0) {
        gabi::store<s8>(temp_r10 + 1, (s8)arg2);
        var_r10_2 += 1;
    }
    temp_r11 = arg3 & 0x1800;
    if (temp_r11 == 0x1000) {
        var_r12 = (s8)0x66;
    } else {
        var_r12 = (s8)0x67;
        if (temp_r11 == 0x800) {
            var_r12 = (s8)0x65;
        }
    }
    gabi::store<s8>(var_r10_2, var_r12);
    gabi::store<s8>(var_r10_2 + 1, (s8)0);
    return arg1;
}

VERIFY(0x0274572C, func_0274572C);
