#include "paintsplash.h"

static s32 func_02284F34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02284F34, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r0;
    s32 var_r31;
    u32 var_r12;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x18)), var_r31 == 0 == 0)) {
        var_ctr = 6; var_r12 = (u32)(var_r31 - 4);
        do {
            gabi::store<s32>(var_r12 + 4, 0);
            var_r12 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        temp_r3 = gabi::call<s32>(0x02413DAC, 4);
        var_r0 = temp_r3;
        if (temp_r3 != 0) {
            var_r0 = gabi::call<s32>(0x02283E5C, temp_r3);
        }
        gabi::store<s32>(var_r31, var_r0);
        temp_r3_2 = gabi::call<s32>(0x02413DAC, 4);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02283E5C, temp_r3_2);
            gabi::store<s32>(temp_r3_2, 0x1002AD80);
        }
        gabi::store<s32>(var_r31 + 4, temp_r3_2);
        temp_r3_3 = gabi::call<s32>(0x02413DAC, 4);
        if (temp_r3_3 != 0) {
            gabi::call<s32>(0x02283E5C, temp_r3_3);
            gabi::store<s32>(temp_r3_3, 0x1002AD98);
        }
        gabi::store<s32>(var_r31 + 8, temp_r3_3);
        temp_r3_4 = gabi::call<s32>(0x02413DAC, 4);
        if (temp_r3_4 != 0) {
            gabi::call<s32>(0x02283E5C, temp_r3_4);
            gabi::store<s32>(temp_r3_4, 0x1002ADC8);
        }
        gabi::store<s32>(var_r31 + 0xC, temp_r3_4);
        temp_r3_5 = gabi::call<s32>(0x02413DAC, 4);
        if (temp_r3_5 != 0) {
            gabi::call<s32>(0x02283E5C, temp_r3_5);
            gabi::store<s32>(temp_r3_5, 0x1002ADE0);
        }
        gabi::store<s32>(var_r31 + 0x10, temp_r3_5);
        temp_r3_6 = gabi::call<s32>(0x02413DAC, 4);
        if (temp_r3_6 != 0) {
            gabi::call<s32>(0x02283E5C, temp_r3_6);
            gabi::store<s32>(temp_r3_6, 0x1002ADB0);
        }
        var_ctr_2 = 6; gabi::store<s32>(var_r31 + 0x14, temp_r3_6);
        do {
            var_ctr_2 -= 1;
        } while (var_ctr_2 != 0);
    }
    return var_r31;
}

VERIFY(0x02284F34, func_02284F34);
