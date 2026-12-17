#include "paintsplash.h"

static void func_02744CE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02744CE4, void, arg0, arg1, arg2, arg3);
    s32 temp_r12;
    u32 var_r10;
    u8 var_r12;
    u8 var_r12_2;

    gabi::store<s8>(arg1, (s8)0x25);
    var_r10 = (u32)(arg1 + 1);
    if (arg3 & 0x400) {
        gabi::store<s8>(arg1 + 1, (s8)0x2B);
        var_r10 += 1;
    }
    if (arg3 & 0x80) {
        gabi::store<u8>(var_r10, 0x23u);
        var_r10 += 1;
    }
    var_r12 = gabi::load<u8>(arg2);
    if ((s32)var_r12 == 0x4C) {
        var_r12 = 0x6Cu;
        gabi::store<u8>(var_r10, 0x6Cu);
        var_r10 += 1;
    }
    gabi::store<u8>(var_r10, var_r12);
    temp_r12 = arg3 & 0x70;
    if (temp_r12 == 0x20) {
        var_r12_2 = 0x6Fu;
    } else if (temp_r12 != 0x40) {
        var_r12_2 = gabi::load<u8>(arg2 + 1);
    } else {
        var_r12_2 = 0x78u;
        if (arg3 & 0x200) {
            var_r12_2 = 0x58u;
        }
    }
    gabi::store<u8>(var_r10 + 1, var_r12_2);
    gabi::store<s8>(var_r10 + 1 + 1, (s8)0);
}

VERIFY(0x02744CE4, func_02744CE4);
