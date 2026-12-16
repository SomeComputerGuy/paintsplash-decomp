#include "paintsplash.h"

struct Vec3f02472F70 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3f02472F70, mZ0x8, 0x8);

static void addVec3_02472F70(Vec3f02472F70* self, Vec3f02472F70* other)
{
    PAINTSPLASH_FUNC(0x02472F70, void, self, other);
    f32 otherX = other->mX0x0; f32 otherY = other->mY0x4; f32 otherZ = other->mZ0x8; f32 selfX = self->mX0x0; f32 selfY = self->mY0x4; f32 selfZ = self->mZ0x8;
    self->mZ0x8 = gabi::fadds_ppc(selfZ, otherZ); self->mX0x0 = gabi::fadds_ppc(selfX, otherX); self->mY0x4 = gabi::fadds_ppc(selfY, otherY);
}

VERIFY(0x02472F70, addVec3_02472F70);
