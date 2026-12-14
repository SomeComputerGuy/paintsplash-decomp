#include "paintsplash.h"

struct FloatVector02110174 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector02110174, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector02110174, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector02110174, mW, 0xC);

static void addFloatVectorInPlace_02110174(FloatVector02110174* self, FloatVector02110174* other)
{
    PAINTSPLASH_FUNC(0x02110174, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        selfW = self->mW, otherZ, otherW;
    f32 resultX = gabi::fadds_ppc(selfX, otherX), resultY = gabi::fadds_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ, otherW = other->mW;
    self->mZ = gabi::fadds_ppc(selfZ, otherZ), self->mW = gabi::fadds_ppc(selfW, otherW);
}

VERIFY(0x02110174, addFloatVectorInPlace_02110174);
