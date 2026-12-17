#include "paintsplash.h"

static void func_021AE854(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021AE854, void, arg0, arg1);
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r3;
    s32 var_ctr;
    s32 var_r11;
    u32 temp_r5;
    u32 temp_r6;

    temp_r3 = gabi::call<s32>(0x021EC1E8, arg1);
    if (temp_r3 != 0) {
        temp_r10 = temp_r3 + 0x68;
        temp_r12 = arg0 + 0x2DAC;
        var_ctr = 0xC;
        var_r11 = 0;
        do {
            temp_r5 = (u32)(temp_r10 + var_r11);
            gabi::store<s32>(temp_r12 + var_r11, gabi::load<s32>(temp_r10 + var_r11));
            temp_r6 = (u32)(temp_r12 + var_r11);
            gabi::store<s32>(temp_r6 + 4, gabi::load<s32>(temp_r5 + 4));
            var_r11 += 0xC;
            gabi::store<s32>(temp_r6 + 8, gabi::load<s32>(temp_r5 + 8));
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x021AE854, func_021AE854);
