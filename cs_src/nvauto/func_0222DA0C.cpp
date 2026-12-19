#include "paintsplash.h"

static void func_0222DA0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222DA0C, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f12;
    u32 var_r5;
    s32 temp_r3;
    s32 var_ctr;
    u32 temp_r12_2;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r10;
    u32 temp_r12;
    u32 temp_r4;
    u32 var_r6;

    temp_r3 = gabi::call<s32>(0x0222CDC4, arg0);
    if (temp_r3 != 0) {
        temp_r4 = gabi::load<u32>(arg0 + 0xFC);
        temp_r12 = gabi::load<u32>(temp_r4 + 0x74); var_ctr = 3; var_r5 = (u32)(temp_r3 - 4);
        var_r6 = temp_r12 + 0x1C;
        do {
            gabi::store<s32>(var_r6 + 4, gabi::load<s32>(var_r5 + 4));
            gabi::store<s32>(var_r6 + 8, gabi::load<s32>(var_r5 + 8));
            gabi::store<s32>(var_r6 + 0xC, gabi::load<s32>(var_r5 + 0xC));
            var_r5 += 0x10;
            gabi::store<s32>(var_r6 + 0x10, gabi::load<s32>(var_r5));
            var_r6 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
        temp_r10 = gabi::load<u32>(temp_r4 + 0x70); temp_f12 = gabi::load<f32>(temp_r3 + 0xC); temp_f0 = gabi::load<f32>(temp_r3 + 0x1C); temp_f10 = gabi::load<f32>(temp_r3 + 0x2C);
        if (gabi::load<f32>(temp_r10 + 0x20) != temp_f12) {
            temp_r9 = gabi::load<u32>(temp_r10 + 0x10);
            gabi::store<f32>(temp_r10 + 0x20, temp_f12);
            gabi::store<s8>(temp_r9, (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x24) != temp_f0) {
            temp_r9_2 = gabi::load<u32>(temp_r10 + 0x10);
            gabi::store<f32>(temp_r10 + 0x24, temp_f0);
            gabi::store<s8>(temp_r9_2, (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x28) != temp_f10) {
            temp_r12_2 = gabi::load<u32>(temp_r10 + 0x10);
            gabi::store<f32>(temp_r10 + 0x28, temp_f10);
            gabi::store<s8>(temp_r12_2, (s8)1);
        }
    }
}

VERIFY(0x0222DA0C, func_0222DA0C);
