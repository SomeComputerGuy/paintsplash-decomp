#include "paintsplash.h"

struct PositionTarget025D4614 {
    u8 _pad0x50[0x50];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct PositionOwner025D4614 {
    u32 _pad0x4[1];
    gptr<PositionTarget025D4614> mField0x04;
};

PAINTSPLASH_OFFSET(PositionTarget025D4614, mX, 0x50);
PAINTSPLASH_OFFSET(PositionTarget025D4614, mY, 0x54);
PAINTSPLASH_OFFSET(PositionTarget025D4614, mZ, 0x58);
PAINTSPLASH_OFFSET(PositionOwner025D4614, mField0x04, 0x04);

static void setPosition_025D4614(PositionOwner025D4614* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025D4614, void, self, x, y, z);
    self->mField0x04->mX = x, self->mField0x04->mY = y, self->mField0x04->mZ = z;
}

VERIFY(0x025D4614, setPosition_025D4614);
