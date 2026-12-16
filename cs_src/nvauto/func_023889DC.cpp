#include "paintsplash.h"

static void func_023889DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023889DC, void, arg0);
    s32 var_r10;
    s32 var_r12;
    s32 var_r3;
    u32 temp_r11;

    var_r3 = gabi::call<s32>(0x02385E3C, gabi::load<s32>(0x100B5EC8u));
    var_r12 = 0;
    var_r10 = 0x80;
    gabi::store<s32>(arg0 + 0x30, var_r3);
loop_1:
    temp_r11 = (u32)(var_r3 + var_r12);
    var_r12 += 8;
    var_r10 -= 1;
    gabi::store<s8>(temp_r11 + 4, (s8)0);
    if (var_r10 != 0) {
        var_r3 = gabi::load<s32>(arg0 + 0x30);
        goto loop_1;
    }
}

VERIFY(0x023889DC, func_023889DC);
