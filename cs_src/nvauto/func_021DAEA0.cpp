#include "paintsplash.h"

static s32 func_021DAEA0(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x021DAEA0, s32, arg0, arg1, farg0, farg1, farg2, farg3);
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;

    if ((u32)arg0 >= 1) {
        if ((u32)arg0 != 1) {
            if ((u32)arg0 != 2) {
                temp_f9 = gabi::load<f32>(arg1);
                if (farg1 < gabi::fsubs_ppc(temp_f9, farg0) || farg1 > gabi::fadds_ppc(temp_f9, farg0) || ((temp_f12 = gabi::load<f32>(arg1 + 4)), farg2 < gabi::fsubs_ppc(temp_f12, farg0) != 0) || farg2 > gabi::fadds_ppc(temp_f12, farg0)) {
                    return 0;
                }
                goto block_10;
            }
            temp_f11 = gabi::load<f32>(arg1 + 8);
            if (!(farg3 < gabi::fsubs_ppc(temp_f11, farg0)) && !(farg3 > gabi::fadds_ppc(temp_f11, farg0))) {
                goto block_18;
            }
            return 0;
        }
        temp_f9_2 = gabi::load<f32>(arg1);
        if (!(farg1 < gabi::fsubs_ppc(temp_f9_2, farg0)) && !(farg1 > gabi::fadds_ppc(temp_f9_2, farg0))) {
block_18:
            temp_f12_2 = gabi::load<f32>(arg1 + 4);
            if (!(farg2 < gabi::fsubs_ppc(temp_f12_2, farg0)) && !(farg2 > gabi::fadds_ppc(temp_f12_2, farg0))) {
                return 1;
            }
            return 0;
        }
        return 0;
    }
    temp_f9_3 = gabi::load<f32>(arg1);
    if (!(farg1 < gabi::fsubs_ppc(temp_f9_3, farg0)) && !(farg1 > gabi::fadds_ppc(temp_f9_3, farg0))) {
block_10:
        temp_f11_2 = gabi::load<f32>(arg1 + 8);
        if (!(farg3 < gabi::fsubs_ppc(temp_f11_2, farg0)) && !(farg3 > gabi::fadds_ppc(temp_f11_2, farg0))) {
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021DAEA0, func_021DAEA0);
