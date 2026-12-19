#include "paintsplash.h"

static s32 func_02724CC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02724CC4, s32, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 var_r0;
    u32 var_r10;

    temp_r3 = gabi::call<s32>(0x02722DA0, arg0, arg1, arg2);
    if (arg3 == 0) {
        return -0x98967C;
    }
    var_r0 = gabi::load<u32>(arg3); temp_r11 = gabi::load<u32>(temp_r3 + 0x10); temp_r12 = gabi::load<u32>(temp_r3 + 0x14); var_r10 = gabi::load<u32>(arg3 + 4);
    if (var_r0 <= temp_r11 && (var_r0 < temp_r11 || var_r10 < temp_r12)) {
        var_r0 = temp_r11; var_r10 = temp_r12;
        gabi::store<u32>(arg3, var_r0); gabi::store<u32>(arg3 + 4, var_r10);
    }
    temp_r11_2 = gabi::load<u32>(temp_r3 + 0x18); temp_r12_2 = gabi::load<u32>(temp_r3 + 0x1C);
    if (var_r0 >= temp_r11_2 && (var_r0 > temp_r11_2 || var_r10 > temp_r12_2)) {
        gabi::store<u32>(arg3, temp_r11_2); gabi::store<u32>(arg3 + 4, temp_r12_2);
    }
    return 0;
}

VERIFY(0x02724CC4, func_02724CC4);
