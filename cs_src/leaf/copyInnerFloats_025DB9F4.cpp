#include "paintsplash.h"

struct Inner025DB9F4 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot025DB9F4 {
    be<f32> mValue;
};

struct Self025DB9F4 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB9F4> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025DB9F4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025DB9F4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025DB9F4, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self025DB9F4, mInner0x4, 0x4);

static void copyInnerFloats_025DB9F4(Self025DB9F4* self, FloatSlot025DB9F4* outX, FloatSlot025DB9F4* outY, FloatSlot025DB9F4* outZ)
{
    PAINTSPLASH_FUNC(0x025DB9F4, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x025DB9F4, copyInnerFloats_025DB9F4);
