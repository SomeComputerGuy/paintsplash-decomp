#include "paintsplash.h"

static void func_02363DFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02363DFC, void, arg0);
    s16 var_r10;
    s32 temp_r4;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r8;
    u32 temp_r9;
    u32 var_r12;

    temp_r4 = gabi::load<s32>(arg0 + 0x1014); temp_r9 = (u32)(gabi::load<s32>(arg0 + 0x1020) + 0xA0); var_r12 = gabi::load<u32>(arg0 + 0x1018);
    if (temp_r4 > 0) {
        var_ctr = temp_r4;
        do {
            gabi::store<f32>(var_r12 + 0x18, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r9 + 0x28), gabi::load<f32>(var_r12 + 0x14), gabi::fmadds(gabi::load<f32>(temp_r9 + 0x20), gabi::load<f32>(var_r12 + 0xC), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x24), gabi::load<f32>(var_r12 + 0x10)))), gabi::load<f32>(temp_r9 + 0x2C)));
            var_r12 += 0x78;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    gabi::store<s32>(0x1012B304u, arg0); var_r10 = (s16)0;
    if (temp_r4 > 0) {
        var_ctr_2 = temp_r4; var_r8 = 0;
        do {
            gabi::store<s16>(gabi::load<s32>(arg0 + 0x101C) + var_r8, var_r10);
            var_r8 += 2;
            var_r10 += 1;
            var_ctr_2 -= 1;
        } while (var_ctr_2 != 0);
    }
    gabi::call<void>(0x0274A510, gabi::load<s32>(arg0 + 0x101C), temp_r4, 2, 0x02363F9C);
}

VERIFY(0x02363DFC, func_02363DFC);
