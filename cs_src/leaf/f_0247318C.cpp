#include "paintsplash.h"

struct Vec3f0247318C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3f0247318C, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3f0247318C, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3f0247318C, mZ, 0x08);

static void f_0247318C(Vec3f0247318C* out, Vec3f0247318C* source, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0247318C, void, out, source, divisor);
    f32 sx = source->mX; f32 sy = source->mY; f32 sz = source->mZ; f32 scale = gabi::fdivs_ppc(*gabi::at<be<f32>>(((0x1004C958u >> 1u) << 1u)), divisor);
    out->mX = gabi::fmuls_fpr(sx, scale); out->mY = gabi::fmuls_fpr(sy, scale); out->mZ = gabi::fmuls_fpr(scale, sz);
}

VERIFY(0x0247318C, f_0247318C);
