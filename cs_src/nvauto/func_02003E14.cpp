#include "paintsplash.h"

static s32 func_02003E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02003E14, s32, arg0, arg1, arg2, arg3);
    s32 temp_r0;
    u32 var_r12;
    s8 var_r10;
    u32 temp_r12;
    u32 var_r12_2;

    var_r12 = (u32)(arg1 + 1);
    gabi::store<s8>(arg1, (s8)0x25);
    if (arg3 & 0x400) {
        gabi::store<s8>(arg1 + 1, (s8)0x2B);
        var_r12 += 1;
    }
    if (arg3 & 0x100) {
        gabi::store<s8>(var_r12, (s8)0x23);
        var_r12 += 1;
    }
    gabi::store<s8>(var_r12, (s8)0x2E);
    gabi::store<s8>(var_r12 + 1, (s8)0x2A);
    temp_r12 = var_r12 + 1;
    var_r12_2 = temp_r12 + 1;
    if (arg2 != 0) {
        gabi::store<s8>(temp_r12 + 1, (s8)arg2);
        var_r12_2 += 1;
    }
    temp_r0 = arg3 & 0x1800;
    if (temp_r0 == 0x1000) {
        gabi::store<s8>(var_r12_2, (s8)0x66);
        gabi::store<s8>(var_r12_2 + 1, (s8)0);
    } else {
        var_r10 = (s8)0x67;
        if (temp_r0 == 0x800) {
            var_r10 = (s8)0x65;
        }
        gabi::store<s8>(var_r12_2, var_r10);
        gabi::store<s8>(var_r12_2 + 1, (s8)0);
    }
    return arg1;
}

VERIFY(0x02003E14, func_02003E14);
