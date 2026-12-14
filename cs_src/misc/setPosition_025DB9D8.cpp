#include "paintsplash.h"

struct PositionTarget025DB9D8 {
    u8 _pad0x50[0x50];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct PositionOwner025DB9D8 {
    u32 _pad0x4[1];
    gptr<PositionTarget025DB9D8> mField0x04;
};

PAINTSPLASH_OFFSET(PositionTarget025DB9D8, mX, 0x50);
PAINTSPLASH_OFFSET(PositionTarget025DB9D8, mY, 0x54);
PAINTSPLASH_OFFSET(PositionTarget025DB9D8, mZ, 0x58);
PAINTSPLASH_OFFSET(PositionOwner025DB9D8, mField0x04, 0x04);

static void setPosition_025DB9D8(PositionOwner025DB9D8* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025DB9D8, void, self, x, y, z);
    self->mField0x04->mX = x, self->mField0x04->mY = y, self->mField0x04->mZ = z;
}

VERIFY(0x025DB9D8, setPosition_025DB9D8);
