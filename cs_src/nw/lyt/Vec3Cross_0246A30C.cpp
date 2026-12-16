#include "paintsplash.h"

struct Vec3f_0246A30C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static void crossVec3_0246A30C(Vec3f_0246A30C* out, const Vec3f_0246A30C* a, const Vec3f_0246A30C* b)
{
    PAINTSPLASH_FUNC(0x0246A30C, void, out, a, b);
    f32 aX = a->mX; f32 aY = a->mY; f32 aZ = a->mZ; f32 bX = b->mX; f32 bY = b->mY; f32 bZ = b->mZ;
    out->mX = gabi::fmadds(aY, bZ, -(aZ * bY)); out->mY = gabi::fmadds(aZ, bX, -(aX * bZ)); out->mZ = gabi::fmadds(aX, bY, -(aY * bX));
}

VERIFY(0x0246A30C, crossVec3_0246A30C);
