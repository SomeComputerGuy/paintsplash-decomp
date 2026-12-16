#include "paintsplash.h"

static void scaleVec3_02473148(u32 destination, u32 source, f32 scale)
{
    PAINTSPLASH_FUNC(0x02473148, void, destination, source, scale);
    be<f32>* out = gabi::at<be<f32>>(destination); f32 x = gabi::load<f32>(source), y = gabi::load<f32>(source + 4u), z = gabi::load<f32>(source + 8u);
    *out++ = gabi::fmuls_ppc(x, scale), *out++ = gabi::fmuls_ppc(y, scale), *out = gabi::fmuls_ppc(scale, z);
}

VERIFY(0x02473148, scaleVec3_02473148);
