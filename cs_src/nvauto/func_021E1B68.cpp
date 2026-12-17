#include "paintsplash.h"

static s32 func_021E1B68(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021E1B68, s32, arg0, arg1, arg2, arg3);
    if (__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg2))) > gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg3)) || __builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg2 + 4))) > gabi::fadds_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg3 + 4)) || __builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg2 + 8))) > gabi::fadds_ppc(gabi::load<f32>(arg1 + 8), gabi::load<f32>(arg3 + 8))) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E1B68, func_021E1B68);
