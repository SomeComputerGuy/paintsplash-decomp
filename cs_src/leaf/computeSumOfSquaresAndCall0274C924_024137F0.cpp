#include "paintsplash.h"

static f32 computeSumOfSquaresAndCall0274C924_024137F0(f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6)
{
    PAINTSPLASH_FUNC(0x024137F0, f32, arg1, arg2, arg3, arg4, arg5, arg6);
    f32 diff1 = gabi::fsubs_ppc(arg5, arg2); f32 diff2 = gabi::fsubs_ppc(arg4, arg1); f32 diff3 = gabi::fsubs_ppc(arg6, arg3); f32 value = gabi::fmadds(diff2, diff2, gabi::fmuls_ppc(diff1, diff1)); value = gabi::fmadds(diff3, diff3, value);
    return gabi::call<f32>(0x0274C924, value);
}

VERIFY(0x024137F0, computeSumOfSquaresAndCall0274C924_024137F0);
