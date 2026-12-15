#include "paintsplash.h"

struct Vec3i02478EB0 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

PAINTSPLASH_OFFSET(Vec3i02478EB0, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3i02478EB0, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3i02478EB0, mZ, 0x08);

static void addToVec3i02478EB0(Vec3i02478EB0* self, Vec3i02478EB0* other)
{
    PAINTSPLASH_FUNC(0x02478EB0, void, self, other);
    self->mX += other->mX;
    self->mY += other->mY;
    self->mZ += other->mZ;
}

VERIFY(0x02478EB0, addToVec3i02478EB0);
