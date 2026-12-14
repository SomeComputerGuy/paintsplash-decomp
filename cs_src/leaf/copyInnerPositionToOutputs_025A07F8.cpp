#include "paintsplash.h"

struct Inner025A07F8 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Outer025A07F8 {
    u8 _pad0x4[0x4];
    gptr<Inner025A07F8> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025A07F8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025A07F8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025A07F8, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Outer025A07F8, mInner0x4, 0x4);

static void copyInnerPositionToOutputs_025A07F8(Outer025A07F8* self, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x025A07F8, void, self, outX, outY, outZ);
    *outX = self->mInner0x4->mField0x50;
    *outY = self->mInner0x4->mField0x54;
    *outZ = self->mInner0x4->mField0x58;
}

VERIFY(0x025A07F8, copyInnerPositionToOutputs_025A07F8);
