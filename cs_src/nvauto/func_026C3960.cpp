#include "paintsplash.h"

static void func_026C3960(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026C3960, void, arg0, arg1, arg2);
    f32 temp_f12;
    f32 temp_f13;
    u32 temp_r10;

    gabi::store<f64>(arg0, gabi::load<f64>(arg1 + 0x38));
    gabi::store<f32>(arg0 + 8, gabi::load<f32>(arg1 + 0x40));
    temp_f13 = gabi::load<f32>(0x100A6EC0u);
    gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(arg1));
    if (arg2 & 1) {
        gabi::store<f32>(arg0 + 0x10, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x70), gabi::load<f32>(arg1 + 0x9C)), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x130) + 0x7C) + 0x264)));
        gabi::store<f32>(arg0 + 0x14, gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x74), gabi::load<f32>(arg1 + 0xA0)), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x130) + 0x7C) + 0x268), gabi::load<f32>(arg1 + 0x13C)));
        gabi::store<f32>(arg0 + 0x18, temp_f13); gabi::store<f32>(arg0 + 0x1C, temp_f13);
    }
    if (arg2 & 8) {
        gabi::store<f64>(arg0 + 0x80, gabi::load<f64>(arg1 + 0x78));
        gabi::store<f32>(arg0 + 0x88, gabi::load<f32>(arg1 + 0x80));
        gabi::store<f32>(arg0 + 0x8C, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x68), gabi::load<f32>(arg1 + 0x98)));
    }
    gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(arg1 + 0x144));
    gabi::store<f32>(arg0 + 0x34, gabi::load<f32>(arg1 + 0x148));
    gabi::store<f32>(arg0 + 0x38, gabi::load<f32>(arg1 + 0x14C));
    gabi::store<f32>(arg0 + 0x3C, (f32)(f64)gabi::load<s32>(arg1 + 0xC));
    if (arg2 & 0x100) {
        gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(arg1 + 0x2C));
        gabi::store<f32>(arg0 + 0x24, gabi::load<f32>(arg1 + 0x30));
        gabi::store<f32>(arg0 + 0x28, gabi::load<f32>(arg1 + 0x34));
        gabi::store<f32>(arg0 + 0x2C, gabi::load<f32>(arg1 + 0x10));
    }
    if (arg2 & 0x10) {
        gabi::store<f64>(arg0 + 0x90, gabi::load<f64>(arg1 + 0x88));
        gabi::store<f32>(arg0 + 0x98, gabi::load<f32>(arg1 + 0x90));
        gabi::store<f32>(arg0 + 0x9C, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x6C), gabi::load<f32>(arg1 + 0x98)));
    }
    if (arg2 & 0x20) {
        gabi::store<f64>(arg0 + 0x40, gabi::load<f64>(arg1 + 0x50));
        gabi::store<f32>(arg0 + 0x48, gabi::load<f32>(arg1 + 0x58));
        gabi::store<f32>(arg0 + 0x4C, temp_f13);
    }
    if (arg2 & 4) {
        gabi::store<f64>(arg0 + 0xA0, gabi::load<f64>(arg1 + 0x44));
        temp_f12 = gabi::load<f32>(0x100A6EB0u);
        gabi::store<f32>(arg0 + 0xA8, gabi::load<f32>(arg1 + 0x4C));
        gabi::store<f32>(arg0 + 0xAC, temp_f12);
    }
    if (arg2 & 0x40) {
        gabi::store<f64>(arg0 + 0x50, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104)));
        gabi::store<f64>(arg0 + 0x58, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104) + 8));
        gabi::store<f64>(arg0 + 0x60, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104) + 0x10));
        gabi::store<f64>(arg0 + 0x68, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104) + 0x18));
        gabi::store<f64>(arg0 + 0x70, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104) + 0x20));
        gabi::store<f64>(arg0 + 0x78, gabi::load<f64>(gabi::load<u32>(arg1 + 0x104) + 0x28));
        temp_r10 = gabi::load<u32>(arg1 + 0x104);
        if (gabi::load<f32>(arg1 + 0x2C) == gabi::load<f32>(temp_r10 + 4) && gabi::load<f32>(arg1 + 0x34) == gabi::load<f32>(temp_r10 + 0x24)) {
            gabi::store<f32>(arg0 + 0x74, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x74), gabi::load<f32>(0x100A6ED0u)));
        }
    }
}

VERIFY(0x026C3960, func_026C3960);
