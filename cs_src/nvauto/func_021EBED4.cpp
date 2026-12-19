#include "paintsplash.h"

static u8 func_021EBED4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021EBED4, u8, arg0, arg1, farg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    u8 var_r12;

    var_r12 = 0u;
    if ((s32)gabi::load<u8>(arg0 + 0x18) != 0) {
        temp_f0 = gabi::load<f32>(arg1);
        if (gabi::load<f32>(arg0) < gabi::fsubs_ppc(temp_f0, farg0) && gabi::fadds_ppc(temp_f0, farg0) < gabi::load<f32>(arg0 + 0xC)) {
            temp_f13 = gabi::load<f32>(arg1 + 4);
            if (gabi::load<f32>(arg0 + 4) < gabi::fsubs_ppc(temp_f13, farg0) && gabi::fadds_ppc(temp_f13, farg0) < gabi::load<f32>(arg0 + 0x10)) {
                temp_f12 = gabi::load<f32>(arg1 + 8);
                if (gabi::load<f32>(arg0 + 8) < gabi::fsubs_ppc(temp_f12, farg0) && gabi::fadds_ppc(temp_f12, farg0) < gabi::load<f32>(arg0 + 0x14)) {
                    var_r12 = 1u;
                }
            }
        }
    }
    return var_r12;
}

VERIFY(0x021EBED4, func_021EBED4);
