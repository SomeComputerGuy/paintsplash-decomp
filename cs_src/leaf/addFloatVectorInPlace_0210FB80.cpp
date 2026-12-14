#include "paintsplash.h"

struct FloatVector0210FB80 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210FB80, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210FB80, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210FB80, mW, 0xC);

static void addFloatVectorInPlace_0210FB80(FloatVector0210FB80* self, FloatVector0210FB80* other)
{
    PAINTSPLASH_FUNC(0x0210FB80, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        selfW = self->mW, otherZ, otherW;
    f32 resultX = gabi::fadds_ppc(selfX, otherX), resultY = gabi::fadds_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ, otherW = other->mW;
    self->mZ = gabi::fadds_ppc(selfZ, otherZ), self->mW = gabi::fadds_ppc(selfW, otherW);
}

VERIFY(0x0210FB80, addFloatVectorInPlace_0210FB80);
