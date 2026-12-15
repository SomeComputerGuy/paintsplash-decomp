#include "paintsplash.h"

struct Vec30246A518 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vec30246A518, 12);

static void scaleVec30246A518(Vec30246A518* out, Vec30246A518* in, f64 scale)
{
    PAINTSPLASH_FUNC(0x0246A518, void, out, in, scale);
    f64 x = ppc_lfs_value(gabi::f32_bits((f32)in->x)), y = ppc_lfs_value(gabi::f32_bits((f32)in->y));
    out->x = gabi::fmuls_fpr(x, scale), out->y = gabi::fmuls_fpr(y, scale);
    out->z = gabi::fmuls_fpr(scale, ppc_lfs_value(gabi::f32_bits((f32)in->z)));
}

VERIFY(0x0246A518, scaleVec30246A518);
