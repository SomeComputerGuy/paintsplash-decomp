#include "paintsplash.h"

static void func_02363770(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02363770, void, arg0, arg1);
    u32 temp_r3;
    s32 temp_r8_2;
    s32 var_r11_2;
    s32 var_r9;
    u32 temp_r8;
    u32 var_r11;
    u32 var_r12;

    temp_r8 = gabi::load<u32>(0x100B5EC8u);
    if (gabi::load<s32>(arg0 + 0x1008) == 0) {
        var_r11 = gabi::load<u32>(temp_r8 + 0x1E0);
        var_r12 = var_r11;
        gabi::store<u32>(arg0 + 0x1004, var_r12);
    } else {
        var_r11 = gabi::load<u32>(temp_r8 + 0x1E4);
        var_r12 = var_r11;
        gabi::store<u32>(arg0 + 0x1004, var_r12);
    }
    temp_r8_2 = gabi::load<s32>(var_r11 + 4);
    gabi::store<s32>(arg0 + 0x1018, gabi::load<s32>(var_r12 + 0xC) + temp_r8_2 * 0x78);
    gabi::store<s32>(arg0 + 0x101C, gabi::load<s32>(gabi::load<u32>(arg0 + 0x1004) + 8) + temp_r8_2 * 2);
    var_r11_2 = 0;
    var_r9 = 0x100;
    gabi::store<s32>(arg0 + 0x1014, 0);
    do {
        temp_r3 = (u32)(gabi::load<s32>(arg0) + var_r11_2 + 0xC);
        var_r9 -= 1;
        var_r11_2 += 0x10;
        gabi::store<s32>(temp_r3, 0);
    } while (var_r9 != 0);
    gabi::store<s32>(arg0 + 0x1020, arg1);
}

VERIFY(0x02363770, func_02363770);
