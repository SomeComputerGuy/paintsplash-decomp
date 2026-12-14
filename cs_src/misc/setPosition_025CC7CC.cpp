#include "paintsplash.h"

struct PositionTarget025CC7CC {
    u8 _pad0x50[0x50];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct PositionOwner025CC7CC {
    u32 _pad0x4[1];
    gptr<PositionTarget025CC7CC> mField0x04;
};

PAINTSPLASH_OFFSET(PositionTarget025CC7CC, mX, 0x50);
PAINTSPLASH_OFFSET(PositionTarget025CC7CC, mY, 0x54);
PAINTSPLASH_OFFSET(PositionTarget025CC7CC, mZ, 0x58);
PAINTSPLASH_OFFSET(PositionOwner025CC7CC, mField0x04, 0x04);

static void setPosition_025CC7CC(PositionOwner025CC7CC* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025CC7CC, void, self, x, y, z);
    self->mField0x04->mX = x, self->mField0x04->mY = y, self->mField0x04->mZ = z;
}

VERIFY(0x025CC7CC, setPosition_025CC7CC);
