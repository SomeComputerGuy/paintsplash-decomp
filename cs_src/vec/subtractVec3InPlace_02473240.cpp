#include "paintsplash.h"

struct Float3_02473240 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Float3_02473240, 0xC);

static void subtractVec3InPlace_02473240(Float3_02473240* dst, Float3_02473240* src)
{
    PAINTSPLASH_FUNC(0x02473240, void, dst, src);
    f32 dstX = dst->mX; f32 dstY = dst->mY; f32 srcX = src->mX; f32 srcY = src->mY; f32 dstZ = dst->mZ; dst->mX = gabi::fsubs_ppc(dstX, srcX); dst->mY = gabi::fsubs_ppc(dstY, srcY); f32 srcZ = src->mZ; dst->mZ = gabi::fsubs_ppc(dstZ, srcZ);
}

VERIFY(0x02473240, subtractVec3InPlace_02473240);
