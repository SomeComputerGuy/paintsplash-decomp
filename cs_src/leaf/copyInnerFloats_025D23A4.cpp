#include "paintsplash.h"

struct Inner025D23A4 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot025D23A4 {
    be<f32> mValue;
};

struct Self025D23A4 {
    u8 _pad0x4[0x4];
    gptr<Inner025D23A4> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025D23A4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025D23A4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025D23A4, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self025D23A4, mInner0x4, 0x4);

static void copyInnerFloats_025D23A4(Self025D23A4* self, FloatSlot025D23A4* outX, FloatSlot025D23A4* outY, FloatSlot025D23A4* outZ)
{
    PAINTSPLASH_FUNC(0x025D23A4, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x025D23A4, copyInnerFloats_025D23A4);
