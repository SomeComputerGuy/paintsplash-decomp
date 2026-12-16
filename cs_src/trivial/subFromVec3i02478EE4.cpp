#include "paintsplash.h"

struct Vec3i02478EE4 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

PAINTSPLASH_OFFSET(Vec3i02478EE4, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3i02478EE4, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3i02478EE4, mZ, 0x08);

static void subFromVec3i02478EE4(Vec3i02478EE4* self, Vec3i02478EE4* other)
{
    PAINTSPLASH_FUNC(0x02478EE4, void, self, other);
    self->mX -= other->mX;
    self->mY -= other->mY;
    self->mZ -= other->mZ;
}

VERIFY(0x02478EE4, subFromVec3i02478EE4);
