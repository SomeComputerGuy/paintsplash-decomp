#include "paintsplash.h"

static f32 func_023EBEE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023EBEE0, f32, arg0);
    f32 temp_f13;
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 4); temp_f13 = gabi::load<f32>(0x100B58C0u);
    if (gabi::load<s32>(arg0 + 0x8C) & 0x40000000) {
        if (gabi::load<s32>(arg0 + 0x8C) & 0x80000000u) {
            return gabi::fmadds(gabi::fsubs_ppc(gabi::load<f32>(0x100B58C4u), temp_f13), __builtin_fabsf(gabi::load<f32>(arg0 + 0x48)), temp_f13);
        }
        return gabi::load<f32>(0x100B58C8u);
    }
    if ((temp_r0 ^ 1) == 0 != 0) {
        if (temp_r0 == 1 && gabi::load<f32>(arg0 + 0x74) == gabi::load<f32>(0x100432ECu)) {
            return gabi::load<f32>(0x100B58CCu);
        }
        return gabi::load<f32>(0x100B58C4u);
    }
    return temp_f13;
}

VERIFY(0x023EBEE0, func_023EBEE0);
