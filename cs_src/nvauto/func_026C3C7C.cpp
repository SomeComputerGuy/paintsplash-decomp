#include "paintsplash.h"

static void func_026C3C7C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026C3C7C, void, arg0, arg1, farg0);
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r9;

    temp_f12 = gabi::load<f32>(0x100A6EB0u); temp_r9 = gabi::load<u32>(arg1 + 0x118); temp_f10 = gabi::load<f32>(arg1);
    temp_f11 = gabi::load<f32>(temp_r9 + 0x18);
    if (gabi::load<f32>(arg0 + 0x5C) == temp_f12) {
        if (!(temp_f10 > temp_f11)) {
            temp_r10 = gabi::load<u32>(arg1 + 0x118);
            gabi::store<f32>(arg1 + 0x70, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x70), gabi::load<f32>(temp_r9)));
            gabi::store<f32>(arg1 + 0x74, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x74), gabi::load<f32>(temp_r10 + 4)));
            return;
        }
        if (gabi::load<f32>(temp_r9 + 0x1C) < temp_f10 && temp_f10 < gabi::fsubs_ppc((f32)(f64)gabi::load<s32>(arg1 + 0xC), temp_f12)) {
            temp_r11 = gabi::load<u32>(arg1 + 0x118);
            gabi::store<f32>(arg1 + 0x70, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x70), gabi::load<f32>(temp_r9 + 8)));
            gabi::store<f32>(arg1 + 0x74, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x74), gabi::load<f32>(temp_r11 + 0xC)));
        }
    } else {
        if (!(temp_f10 > temp_f11)) {
            temp_r12 = gabi::load<u32>(arg1 + 0x118);
            gabi::store<f32>(arg1 + 0x70, gabi::fmadds(gabi::load<f32>(temp_r9), farg0, gabi::load<f32>(arg1 + 0x70)));
            gabi::store<f32>(arg1 + 0x74, gabi::fmadds(gabi::load<f32>(temp_r12 + 4), farg0, gabi::load<f32>(arg1 + 0x74)));
            return;
        }
        if (!(temp_f10 > gabi::load<f32>(temp_r9 + 0x1C))) {
            temp_r11_2 = gabi::load<u32>(arg1 + 0x118);
            gabi::store<f32>(arg1 + 0x70, gabi::load<f32>(temp_r9 + 0x10));
            gabi::store<f32>(arg1 + 0x74, gabi::load<f32>(temp_r11_2 + 0x14));
            return;
        }
        if (temp_f10 < gabi::fsubs_ppc((f32)(f64)gabi::load<s32>(arg1 + 0xC), temp_f12)) {
            temp_r10_2 = gabi::load<u32>(arg1 + 0x118);
            gabi::store<f32>(arg1 + 0x70, gabi::fmadds(gabi::load<f32>(temp_r9 + 8), farg0, gabi::load<f32>(arg1 + 0x70)));
            gabi::store<f32>(arg1 + 0x74, gabi::fmadds(gabi::load<f32>(temp_r10_2 + 0xC), farg0, gabi::load<f32>(arg1 + 0x74)));
        }
    }
}

VERIFY(0x026C3C7C, func_026C3C7C);
