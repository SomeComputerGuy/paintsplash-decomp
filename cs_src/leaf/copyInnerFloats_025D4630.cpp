#include "paintsplash.h"

struct Inner025D4630 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot025D4630 {
    be<f32> mValue;
};

struct Self025D4630 {
    u8 _pad0x4[0x4];
    gptr<Inner025D4630> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025D4630, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025D4630, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025D4630, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self025D4630, mInner0x4, 0x4);

static void copyInnerFloats_025D4630(Self025D4630* self, FloatSlot025D4630* outX, FloatSlot025D4630* outY, FloatSlot025D4630* outZ)
{
    PAINTSPLASH_FUNC(0x025D4630, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x025D4630, copyInnerFloats_025D4630);
