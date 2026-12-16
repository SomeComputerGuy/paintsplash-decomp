#include "paintsplash.h"

struct Vec3f02472FAC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3f02472FAC, mZ0x8, 0x8);

static void subVec3_02472FAC(Vec3f02472FAC* self, Vec3f02472FAC* other)
{
    PAINTSPLASH_FUNC(0x02472FAC, void, self, other);
    f32 otherX = other->mX0x0; f32 otherY = other->mY0x4; f32 otherZ = other->mZ0x8; f32 selfX = self->mX0x0; f32 selfY = self->mY0x4; f32 selfZ = self->mZ0x8;
    self->mZ0x8 = gabi::fsubs_ppc(selfZ, otherZ); self->mX0x0 = gabi::fsubs_ppc(selfX, otherX); self->mY0x4 = gabi::fsubs_ppc(selfY, otherY);
}

VERIFY(0x02472FAC, subVec3_02472FAC);
