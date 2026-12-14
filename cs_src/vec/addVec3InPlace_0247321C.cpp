#include "paintsplash.h"

struct Float3_0247321C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Float3_0247321C, 0xC);

static void addVec3InPlace_0247321C(Float3_0247321C* dst, Float3_0247321C* src)
{
    PAINTSPLASH_FUNC(0x0247321C, void, dst, src);
    f32 dstX = dst->mX; f32 dstY = dst->mY; f32 srcX = src->mX; f32 srcY = src->mY; f32 dstZ = dst->mZ; dst->mX = gabi::fadds_ppc(dstX, srcX); dst->mY = gabi::fadds_ppc(dstY, srcY); f32 srcZ = src->mZ; dst->mZ = gabi::fadds_ppc(dstZ, srcZ);
}

VERIFY(0x0247321C, addVec3InPlace_0247321C);
