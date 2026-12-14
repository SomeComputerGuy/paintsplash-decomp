#include "paintsplash.h"

struct Vec3021D8CC8 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3021D8CC8, 0xC);

static void subtractVec3_021D8CC8(Vec3021D8CC8* dst, Vec3021D8CC8* first, Vec3021D8CC8* second)
{
    PAINTSPLASH_FUNC(0x021D8CC8, void, dst, first, second);
    f32 firstX;
    f32 firstY;
    f32 secondX;
    f32 secondY;
    f32 firstZ;
    f32 secondZ;
    { firstX = first->mX; }
    { firstY = first->mY; }
    { secondX = second->mX; }
    { secondY = second->mY; }
    { dst->mX = gabi::fsubs_ppc(firstX, secondX); }
    { dst->mY = gabi::fsubs_ppc(firstY, secondY); }
    { firstZ = first->mZ; }
    { secondZ = second->mZ; }
    { dst->mZ = gabi::fsubs_ppc(firstZ, secondZ); }
}

VERIFY(0x021D8CC8, subtractVec3_021D8CC8);
