#include "paintsplash.h"

static void func_02423ECC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02423ECC, void, arg0);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f9;

    temp_f11 = gabi::load<f32>(arg0 + 8); temp_f9 = gabi::load<f32>(arg0 + 0x14); temp_f0 = gabi::load<f32>(0x100464D4u);
    if (temp_f11 > temp_f9) {
        gabi::store<f32>(arg0 + 8, gabi::fsubs_ppc(temp_f11, temp_f9));
        if (gabi::load<f32>(arg0 + 0xC) > gabi::load<f32>(arg0 + 0x14)) {
            gabi::store<f32>(arg0 + 0xC, gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x14)));
            return;
        }
        goto block_8;
    }
    if (temp_f11 < -temp_f9) {
        gabi::store<f32>(arg0 + 8, gabi::fadds_ppc(temp_f11, temp_f9));
        if (gabi::load<f32>(arg0 + 0xC) > gabi::load<f32>(arg0 + 0x14)) {
            gabi::store<f32>(arg0 + 0xC, gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x14)));
            return;
        }
        goto block_8;
    }
    gabi::store<f32>(arg0 + 8, temp_f0);
    if (gabi::load<f32>(arg0 + 0xC) > gabi::load<f32>(arg0 + 0x14)) {
        gabi::store<f32>(arg0 + 0xC, gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x14)));
        return;
    }
block_8:
    if (gabi::load<f32>(arg0 + 0xC) < -gabi::load<f32>(arg0 + 0x14)) {
        gabi::store<f32>(arg0 + 0xC, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0xC), gabi::load<f32>(arg0 + 0x14)));
        return;
    }
    gabi::store<f32>(arg0 + 0xC, temp_f0);
}

VERIFY(0x02423ECC, func_02423ECC);
