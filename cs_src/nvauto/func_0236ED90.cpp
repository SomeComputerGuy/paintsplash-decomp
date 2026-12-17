#include "paintsplash.h"

static void func_0236ED90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236ED90, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    u32 temp_r10;
    u32 temp_r8;

    temp_r8 = gabi::load<u32>(arg0 + 0x6C);
    if (temp_r8 != 0u) {
        gabi::store<f32>(temp_r8 + 0x24, gabi::load<f32>(arg0 + 0xB4));
        gabi::store<f32>(temp_r8 + 0x28, gabi::load<f32>(arg0 + 0xB8));
        gabi::store<f32>(temp_r8 + 0x2C, gabi::load<f32>(arg0 + 0xBC));
        gabi::store<f32>(temp_r8 + 0x30, gabi::load<f32>(arg0 + 0xC0));
        gabi::store<f32>(temp_r8 + 0x3C, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xC4), gabi::load<f32>(gabi::load<u32>(arg1 + 0x178) + 0xC)));
        temp_r10 = gabi::load<u32>(arg1 + 0x160);
        temp_f11 = gabi::load<f32>(temp_r10 + 4); temp_f0 = gabi::load<f32>(temp_r10);
        temp_f13 = gabi::fsubs_ppc(temp_f11, temp_f0);
        gabi::store<f32>(temp_r8 + 0x34, gabi::fdivs_ppc(temp_f11, temp_f13)); gabi::store<s8>(temp_r8 + 0x14, (s8)1); gabi::store<f32>(temp_r8 + 0x38, -gabi::fdivs_ppc(gabi::fmuls_ppc(temp_f11, temp_f0), temp_f13));
    }
}

VERIFY(0x0236ED90, func_0236ED90);
