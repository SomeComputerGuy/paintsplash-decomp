#include "paintsplash.h"

struct Vec3f02472FE8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3f02472FE8, mZ0x8, 0x8);

static void mulVec3_02472FE8(Vec3f02472FE8* self, Vec3f02472FE8* other)
{
    PAINTSPLASH_FUNC(0x02472FE8, void, self, other);
    const u32 componentOffsets[] = {0u, 4u, 8u, 0xFFFFFFFFu}; f32 otherValues[] = {other->mX0x0, other->mY0x4, other->mZ0x8}, selfValues[] = {self->mX0x0, self->mY0x4, self->mZ0x8};
    for (u32 index = 0; componentOffsets[index] != 0xFFFFFFFFu; ++index)
        gabi::store<f32>(gabi::ea(self) + componentOffsets[index], gabi::fmuls_ppc(selfValues[index], otherValues[index]));
}

VERIFY(0x02472FE8, mulVec3_02472FE8);
