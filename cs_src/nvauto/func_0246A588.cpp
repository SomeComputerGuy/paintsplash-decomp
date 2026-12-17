#include "paintsplash.h"

static f32 func_0246A588(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246A588, f32, arg0, arg1);
    return gabi::fmadds(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1 + 8), gabi::fmadds(gabi::load<f32>(arg0), gabi::load<f32>(arg1), gabi::fmuls_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg1 + 4))));
}

VERIFY(0x0246A588, func_0246A588);
