#include "paintsplash.h"

struct Vec3_0246A558 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0246A558, mY, 0x4);
PAINTSPLASH_OFFSET(Vec3_0246A558, mZ, 0x8);

static void lerpVec3_0246A558(Vec3_0246A558* out, Vec3_0246A558* first, Vec3_0246A558* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x0246A558, void, out, first, second, scale);
    f32 firstX = first->mX; f32 firstY = first->mY; f32 secondX = second->mX; f32 secondY = second->mY;
    out->mX = gabi::fmadds(secondX, scale, gabi::fnmsubs(firstX, scale, firstX)); out->mY = gabi::fmadds(secondY, scale, gabi::fnmsubs(firstY, scale, firstY)); f32 firstZ = first->mZ; f32 secondZ = second->mZ;
    out->mZ = gabi::fmadds(scale, gabi::fsubs_ppc(secondZ, firstZ), firstZ);
}

VERIFY(0x0246A558, lerpVec3_0246A558);
