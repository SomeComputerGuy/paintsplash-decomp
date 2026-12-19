#include "paintsplash.h"

static void func_0246C354(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246C354, void, arg0, arg1, arg2);
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_ps1;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 temp_f9_ps1;
    u32 var_r10;
    s32 var_ctr;
    u32 var_r12;
    f32 spC;
    f32 sp8;

    if ((u32)arg0 != (u32)arg1) {
        var_r10 = (u32)(arg1 - 4); var_ctr = 3; var_r12 = (u32)(arg0 - 4);
        do {
            gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r10 + 8));
            gabi::store<s32>(var_r12 + 0xC, gabi::load<s32>(var_r10 + 0xC));
            var_r10 += 0x10;
            gabi::store<s32>(var_r12 + 0x10, gabi::load<s32>(var_r10));
            var_r12 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    temp_f9 = gabi::load<f32>(arg2); temp_f9_ps1 = gabi::load<f32>(arg2 + 4); temp_f10 = gabi::load<f32>(arg2 + 8);
    temp_f8_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 0x18), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x10), temp_f9)), gabi::fmadds(gabi::load<f32>(arg1 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x14), temp_f9_ps1))); sp8 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 8), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f9)), gabi::fmadds(gabi::load<f32>(arg1 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f9_ps1)));
    spC = temp_f8_ps1; temp_f10_2 = gabi::fmadds(gabi::load<f32>(arg1 + 0x28), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x20), temp_f9)); temp_f10_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x24), temp_f9_ps1));
    gabi::store<f32>(arg0 + 0xC, sp8); gabi::store<f32>(arg0 + 0x1C, spC); gabi::store<f32>(arg0 + 0x2C, gabi::fadds_ppc(temp_f10_2, temp_f10_ps1));
}

VERIFY(0x0246C354, func_0246C354);
