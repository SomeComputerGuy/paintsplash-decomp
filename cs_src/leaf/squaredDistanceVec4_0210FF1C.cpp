#include "paintsplash.h"

struct Vec40210FF1C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec40210FF1C, mX, 0x0);
PAINTSPLASH_OFFSET(Vec40210FF1C, mY, 0x4);
PAINTSPLASH_OFFSET(Vec40210FF1C, mZ, 0x8);
PAINTSPLASH_OFFSET(Vec40210FF1C, mW, 0xC);

static f32 squaredDistanceVec4_0210FF1C(Vec40210FF1C* self, Vec40210FF1C* other)
{
    PAINTSPLASH_FUNC(0x0210FF1C, f32, self, other);
    f32 diffX = gabi::fsubs_ppc(self->mX, other->mX); f32 diffY = gabi::fsubs_ppc(self->mY, other->mY);
    f32 squareX = gabi::fmuls_ppc(diffX, diffX); f32 squareY = gabi::fmuls_ppc(diffY, diffY); f32 diffZ = gabi::fsubs_ppc(self->mZ, other->mZ); f32 diffW = gabi::fsubs_ppc(self->mW, other->mW);
    f32 sumZ = gabi::fmadds(diffZ, diffZ, squareX); f32 sumW = gabi::fmadds(diffW, diffW, squareY);
    return gabi::fadds_ppc(sumZ, sumW);
}

VERIFY(0x0210FF1C, squaredDistanceVec4_0210FF1C);
