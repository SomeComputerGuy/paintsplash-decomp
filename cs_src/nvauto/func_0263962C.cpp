#include "paintsplash.h"

static void func_0263962C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0263962C, void, arg0, arg1, arg2, arg3, arg4, arg5);
    u32 var_r10;
    s32 temp_r3;
    s32 var_ctr;
    u32 var_r11;

    temp_r3 = gabi::call<s32>(0x02413DAC, 0x3C);
    if (temp_r3 != 0) {
        gabi::store<s32>(temp_r3, arg1); var_r11 = (u32)(temp_r3 + 8); var_r10 = (u32)(arg4 - 4); gabi::store<s32>(temp_r3 + 4, arg2); var_ctr = 0xB; gabi::store<s32>(temp_r3 + 8, arg3);
        do {
            var_r10 += 4;
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10));
            var_r11 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s8>(temp_r3 + 0x38, (s8)arg5); gabi::store<s8>(temp_r3 + 0x39, (s8)0);
    }
}

VERIFY(0x0263962C, func_0263962C);
