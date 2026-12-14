#include "paintsplash.h"

struct FloatVector0210FBA4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210FBA4, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210FBA4, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210FBA4, mW, 0xC);

static void subtractFloatVectorInPlace_0210FBA4(FloatVector0210FBA4* self, FloatVector0210FBA4* other)
{
    PAINTSPLASH_FUNC(0x0210FBA4, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        selfW = self->mW, otherZ, otherW;
    f32 resultX = gabi::fsubs_ppc(selfX, otherX), resultY = gabi::fsubs_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ, otherW = other->mW;
    self->mZ = gabi::fsubs_ppc(selfZ, otherZ), self->mW = gabi::fsubs_ppc(selfW, otherW);
}

VERIFY(0x0210FBA4, subtractFloatVectorInPlace_0210FBA4);
