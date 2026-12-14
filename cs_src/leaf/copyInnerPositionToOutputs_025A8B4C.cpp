#include "paintsplash.h"

struct Inner025A8B4C {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Outer025A8B4C {
    u8 _pad0x4[0x4];
    gptr<Inner025A8B4C> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner025A8B4C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Inner025A8B4C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025A8B4C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Outer025A8B4C, mInner0x4, 0x4);

static void copyInnerPositionToOutputs_025A8B4C(Outer025A8B4C* self, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x025A8B4C, void, self, outX, outY, outZ);
    *outX = self->mInner0x4->mField0x50;
    *outY = self->mInner0x4->mField0x54;
    *outZ = self->mInner0x4->mField0x58;
}

VERIFY(0x025A8B4C, copyInnerPositionToOutputs_025A8B4C);
