#include "paintsplash.h"

static void func_02387354(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02387354, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    s32 temp_r0;
    s32 var_r11;
    u16 temp_r0_2;
    u16 var_ctr;
    u32 temp_r12;
    u32 temp_r9;
    u32 var_r10;
    u32 var_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023872E4, arg0);
    temp_r12 = gabi::load<u32>(callRet0);
    temp_r9 = gabi::load<u32>(temp_r12);
    temp_r0 = gabi::load<s32>(temp_r9 + 0x24); var_r10 = 0u; var_r12 = gabi::load<u32>(temp_r12 + 0x1C);
    if (temp_r0 != 0) {
        var_r10 = temp_r9 + 0x24 + temp_r0;
    }
    temp_r0_2 = gabi::load<u16>(var_r10 + 0xC); var_r11 = 0;
    if ((s32)temp_r0_2 != 0) {
        var_ctr = temp_r0_2;
        do {
            if (var_r11 == 0) {
                gabi::store<f32>(arg1, gabi::load<f32>(var_r12));
                gabi::store<f32>(arg1 + 4, gabi::load<f32>(var_r12 + 4));
                gabi::store<f32>(arg1 + 8, gabi::load<f32>(var_r12 + 8));
                gabi::store<f32>(arg2, gabi::load<f32>(var_r12 + 0xC));
                gabi::store<f32>(arg2 + 4, gabi::load<f32>(var_r12 + 0x10));
                gabi::store<f32>(arg2 + 8, gabi::load<f32>(var_r12 + 0x14));
            }
            temp_f0 = gabi::load<f32>(var_r12);
            if (temp_f0 < gabi::load<f32>(arg1)) {
                gabi::store<f32>(arg1, temp_f0);
            }
            temp_f0_2 = gabi::load<f32>(var_r12 + 4);
            if (temp_f0_2 < gabi::load<f32>(arg1 + 4)) {
                gabi::store<f32>(arg1 + 4, temp_f0_2);
            }
            temp_f0_3 = gabi::load<f32>(var_r12 + 8);
            if (temp_f0_3 < gabi::load<f32>(arg1 + 8)) {
                gabi::store<f32>(arg1 + 8, temp_f0_3);
            }
            temp_f0_4 = gabi::load<f32>(var_r12 + 0xC);
            if (temp_f0_4 > gabi::load<f32>(arg2)) {
                gabi::store<f32>(arg2, temp_f0_4);
            }
            temp_f0_5 = gabi::load<f32>(var_r12 + 0x10);
            if (temp_f0_5 > gabi::load<f32>(arg2 + 4)) {
                gabi::store<f32>(arg2 + 4, temp_f0_5);
            }
            temp_f0_6 = gabi::load<f32>(var_r12 + 0x14);
            if (temp_f0_6 > gabi::load<f32>(arg2 + 8)) {
                gabi::store<f32>(arg2 + 8, temp_f0_6);
            }
            var_r12 += 0x18;
            var_r11 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02387354, func_02387354);
