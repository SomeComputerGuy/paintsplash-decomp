#include "paintsplash.h"

struct Inner0259DC48 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot0259DC48 {
    be<f32> mValue;
};

struct Self0259DC48 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DC48> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner0259DC48, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner0259DC48, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner0259DC48, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0259DC48, mInner0x4, 0x4);

static void copyInnerFloats_0259DC48(Self0259DC48* self, FloatSlot0259DC48* outX, FloatSlot0259DC48* outY, FloatSlot0259DC48* outZ)
{
    PAINTSPLASH_FUNC(0x0259DC48, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x0259DC48, copyInnerFloats_0259DC48);
