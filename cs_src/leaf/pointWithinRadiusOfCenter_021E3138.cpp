#include "paintsplash.h"

struct Point021E3138 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Point021E3138, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Point021E3138, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Point021E3138, mZ0x8, 0x8);

static u32 pointWithinRadiusOfCenter_021E3138(Point021E3138* center, f32 x, f32 y, f32 z, f32 radius)
{
    PAINTSPLASH_FUNC(0x021E3138, u32, center, x, y, z, radius);
    f32 dx = gabi::fsubs_ppc(x, center->mX0x0), dy = gabi::fsubs_ppc(y, center->mY0x4), dz = gabi::fsubs_ppc(z, center->mZ0x8);
    f32 distSq = gabi::fmadds(dz, dz, gabi::fmadds(dy, dy, gabi::fmuls_ppc(dx, dx)));
    return distSq < gabi::fmuls_ppc(radius, radius) ? 1u : 0u;
}

VERIFY(0x021E3138, pointWithinRadiusOfCenter_021E3138);
