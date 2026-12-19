#include "paintsplash.h"

static s32 func_0225524C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225524C, s32, arg0);
    s32 temp_r3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r0;
    s32 var_r10;
    s32 var_r11;
    s32 var_r12;
    s32 var_r31;
    s32 var_r3;
    u32 var_r8;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x14)), var_r31 == 0 == 0)) {
        var_ctr = 5; var_r8 = (u32)(var_r31 - 4);
        do {
            gabi::store<s32>(var_r8 + 4, 0);
            var_r8 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        temp_r3 = gabi::call<s32>(0x02413DAC, 0x18);
        var_r10 = temp_r3;
        if (temp_r3 != 0) {
            var_r10 = gabi::call<s32>(0x02254B6C, temp_r3);
        }
        gabi::store<s32>(var_r31, var_r10);
        var_r11 = gabi::call<s32>(0x02413DAC, 0x18);
        if (var_r11 != 0) {
            var_r11 = gabi::call<s32>(0x02254C1C, var_r11);
        }
        gabi::store<s32>(var_r31 + 4, var_r11);
        var_r12 = gabi::call<s32>(0x02413DAC, 0x18);
        if (var_r12 != 0) {
            var_r12 = gabi::call<s32>(0x02254D1C, var_r12);
        }
        gabi::store<s32>(var_r31 + 8, var_r12);
        var_r0 = gabi::call<s32>(0x02413DAC, 0x18);
        if (var_r0 != 0) {
            var_r0 = gabi::call<s32>(0x02254EE8, var_r0);
        }
        gabi::store<s32>(var_r31 + 0xC, var_r0);
        var_r3 = gabi::call<s32>(0x02413DAC, 0x18);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02255084, var_r3);
        }
        var_ctr_2 = 5; gabi::store<s32>(var_r31 + 0x10, var_r3);
        do {
            var_ctr_2 -= 1;
        } while (var_ctr_2 != 0);
    }
    return var_r31;
}

VERIFY(0x0225524C, func_0225524C);
