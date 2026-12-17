#include "paintsplash.h"

static void func_026B5800(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026B5800, void, arg0, arg1, arg2);
    s32 temp_r11;
    s32 temp_r8;
    s32 temp_r9;

    temp_r11 = arg0 + 0x1C; temp_r8 = arg2 * 4; temp_r9 = arg0 + 0x11C;
    if (gabi::load<s32>(temp_r11 + temp_r8) == 0) {
        gabi::store<s32>(temp_r11 + temp_r8, arg1);
        gabi::store<s32>(arg1 + 0x2C4, 0); gabi::store<s32>(arg1 + 0x2C8, 0);
        gabi::store<s32>(temp_r9 + temp_r8, arg1);
        gabi::store<s8>(arg1 + 7, (s8)1);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(temp_r9 + temp_r8) + 0x2C4, arg1);
    gabi::store<s32>(arg1 + 0x2C4, 0);
    gabi::store<s32>(arg1 + 0x2C8, gabi::load<s32>(temp_r9 + temp_r8));
    gabi::store<s32>(temp_r9 + temp_r8, arg1);
    gabi::store<s8>(arg1 + 7, (s8)1);
}

VERIFY(0x026B5800, func_026B5800);
