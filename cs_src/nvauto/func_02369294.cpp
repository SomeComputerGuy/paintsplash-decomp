#include "paintsplash.h"

static void func_02369294(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02369294, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f9;

    temp_f0 = gabi::load<f32>(0x1003A0E4u);
    if (!(gabi::load<f32>(arg0 + 0x38) < temp_f0)) {
        temp_f9 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x3C), gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x58)); temp_f12 = gabi::load<f32>(arg0 + 0x38);
        gabi::store<f32>(arg0 + 0x3C, temp_f9);
        temp_f10 = gabi::load<f32>(arg0 + 0x34);
        if (!(temp_f9 < temp_f12)) {
            gabi::store<f32>(arg0 + 0x3C, temp_f0); gabi::store<f32>(arg0 + 0x2C, temp_f10);
            gabi::store<f32>(arg0 + 0x38, gabi::load<f32>(0x1003A0E0u));
            return;
        }
        temp_f12_2 = gabi::fdivs_ppc(temp_f9, temp_f12); temp_f11 = gabi::load<f32>(arg0 + 0x30);
        gabi::store<f32>(arg0 + 0x2C, gabi::fmadds(gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f10, temp_f11), temp_f12_2), temp_f12_2, temp_f11));
    }
}

VERIFY(0x02369294, func_02369294);
