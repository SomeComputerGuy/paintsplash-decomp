#include "paintsplash.h"

struct Inner025A04D4 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot025A04D4 {
    be<f32> mValue;
};

struct Self025A04D4 {
    u8 _pad0x4[0x4];
    gptr<Inner025A04D4> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025A04D4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025A04D4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025A04D4, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self025A04D4, mInner0x4, 0x4);

static void copyInnerFloats_025A04D4(Self025A04D4* self, FloatSlot025A04D4* outX, FloatSlot025A04D4* outY, FloatSlot025A04D4* outZ)
{
    PAINTSPLASH_FUNC(0x025A04D4, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x025A04D4, copyInnerFloats_025A04D4);
