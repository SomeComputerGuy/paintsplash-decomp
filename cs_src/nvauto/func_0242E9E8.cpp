#include "paintsplash.h"

static void func_0242E9E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242E9E8, void, arg0, arg1);
    s32 temp_r10;
    s32 temp_r29;
    s32 var_r8;
    u32 temp_r0;
    u32 var_r11;
    u32 var_r31;
    u32 temp_r8;
    s32 callRet0;

    temp_r10 = gabi::load<s32>(arg0 + 0x10);
    var_r31 = (u32)(gabi::load<s32>(arg0 + 0xC) + temp_r10); temp_r0 = gabi::load<u32>(arg0 + 8);
    if (var_r31 & 1) {
        var_r11 = var_r31 >> 1;
        if (temp_r0 <= var_r11) {
            goto block_6;
        }
    } else {
        if (temp_r0 <= (u32)(temp_r10 + 2) >> 1) {
            gabi::call<void>(0x0242E554, arg0, 1);
            var_r31 = (u32)(gabi::load<s32>(arg0 + 0xC) + gabi::load<s32>(arg0 + 0x10));
        }
        var_r11 = var_r31 >> 1;
        if (gabi::load<u32>(arg0 + 8) <= var_r11) {
block_6:
            var_r11 -= gabi::load<u32>(arg0 + 8);
        }
    }
    temp_r29 = (s32)(var_r11 * 4);
    var_r8 = gabi::load<s32>(gabi::load<s32>(arg0 + 4) + temp_r29);
    if (var_r8 == 0) {
        callRet0 = gabi::call<s32>(0x02413DAC, 0x10);
        gabi::store<s32>(gabi::load<s32>(arg0 + 4) + temp_r29, callRet0);
        var_r8 = gabi::load<s32>(gabi::load<s32>(arg0 + 4) + temp_r29);
    }
    temp_r8 = var_r8 + (var_r31 * 8 & 8);
    if (temp_r8 != 0u) {
        gabi::store<s32>(temp_r8, gabi::load<s32>(arg1));
        gabi::store<s32>(temp_r8 + 4, gabi::load<s32>(arg1 + 4));
    }
    gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
}

VERIFY(0x0242E9E8, func_0242E9E8);
