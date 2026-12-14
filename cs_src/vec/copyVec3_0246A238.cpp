#include "paintsplash.h"

struct Float3_0246A238 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Float3_0246A238, 0xC);

static void copyVec3_0246A238(Float3_0246A238* src, Float3_0246A238* dst)
{
    PAINTSPLASH_FUNC(0x0246A238, void, src, dst);
    if (dst == nullptr) {
        return;
    }
    dst->mX = src->mX;
    dst->mY = src->mY;
    dst->mZ = src->mZ;
}

VERIFY(0x0246A238, copyVec3_0246A238);
