#include "paintsplash.h"

struct Vec4F0210EE80 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec4F0210EE80, mW, 0xC);
PAINTSPLASH_SIZE(Vec4F0210EE80, 0x10);

static void crossOrNegate0210EE80(Vec4F0210EE80* out, Vec4F0210EE80* a, Vec4F0210EE80* b)
{
    PAINTSPLASH_FUNC(0x0210EE80, void, out, a, b);
    f32 aX = a->mX; f32 aY = a->mY; f32 aZ = a->mZ; f32 aW = a->mW; f32 bX = b->mX; f32 bY = b->mY; f32 bZ = b->mZ; f32 bW = b->mW;
    f32 prodZ = gabi::fmuls_ppc(aZ, bZ); f32 prodW = gabi::fmuls_ppc(aW, bW);
    f32 dotX = gabi::fmadds(aX, bX, prodZ); f32 dotY = gabi::fmadds(aY, bY, prodW);
    f32 zero = gabi::fsubs_ppc(aX, aX); f32 dotSum = gabi::fadds_ppc(dotX, dotY);
    if (dotSum < zero) {
        aX = -aX; aY = -aY; aZ = -aZ; aW = -aW;
    }
    out->mX = aX; out->mY = aY; out->mZ = aZ; out->mW = aW;
}

VERIFY(0x0210EE80, crossOrNegate0210EE80);
