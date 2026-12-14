#include "paintsplash.h"

struct PositionTarget025D2388 {
    u8 _pad0x50[0x50];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct PositionOwner025D2388 {
    u32 _pad0x4[1];
    gptr<PositionTarget025D2388> mField0x04;
};

PAINTSPLASH_OFFSET(PositionTarget025D2388, mX, 0x50);
PAINTSPLASH_OFFSET(PositionTarget025D2388, mY, 0x54);
PAINTSPLASH_OFFSET(PositionTarget025D2388, mZ, 0x58);
PAINTSPLASH_OFFSET(PositionOwner025D2388, mField0x04, 0x04);

static void setPosition_025D2388(PositionOwner025D2388* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x025D2388, void, self, x, y, z);
    self->mField0x04->mX = x, self->mField0x04->mY = y, self->mField0x04->mZ = z;
}

VERIFY(0x025D2388, setPosition_025D2388);
