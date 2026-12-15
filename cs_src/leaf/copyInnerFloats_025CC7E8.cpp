#include "paintsplash.h"

struct Inner025CC7E8 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct FloatSlot025CC7E8 {
    be<f32> mValue;
};

struct Self025CC7E8 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC7E8> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025CC7E8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025CC7E8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025CC7E8, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self025CC7E8, mInner0x4, 0x4);

static void copyInnerFloats_025CC7E8(Self025CC7E8* self, FloatSlot025CC7E8* outX, FloatSlot025CC7E8* outY, FloatSlot025CC7E8* outZ)
{
    PAINTSPLASH_FUNC(0x025CC7E8, void, self, outX, outY, outZ);
    outX->mValue = self->mInner0x4->mField0x50;
    outY->mValue = self->mInner0x4->mField0x54;
    outZ->mValue = self->mInner0x4->mField0x58;
}

VERIFY(0x025CC7E8, copyInnerFloats_025CC7E8);
