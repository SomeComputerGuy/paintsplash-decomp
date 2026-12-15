#include "paintsplash.h"

struct Object0233A3B8 {
    u8 _pad0x27C[0x27C];
    be<u32> mAddress0x27C;
    be<u32> mSize0x280;
    u8 _pad0x284[0x34];
    be<u32> mData0x2B8;
};

PAINTSPLASH_OFFSET(Object0233A3B8, mAddress0x27C, 0x27C);
PAINTSPLASH_OFFSET(Object0233A3B8, mSize0x280, 0x280);
PAINTSPLASH_OFFSET(Object0233A3B8, mData0x2B8, 0x2B8);

static void flushAndProcessBuffers_0233A3B8(Object0233A3B8* self)
{
    PAINTSPLASH_FUNC(0x0233A3B8, void, self);
    gabi::call<void>(0x0233B698, self);
    if (self->mAddress0x27C != 0) {
        gabi::call<void>(0x023393CC, (u32)self->mData0x2B8, (u32)self->mAddress0x27C, (u32)self->mSize0x280);
        gabi::call<void>(0xC00043D0, (u32)self->mAddress0x27C, (u32)self->mSize0x280);
    }
    gabi::call<void>(0xC00043D0, self, 0x2C0u);
    gabi::call<void>(0x02343648, gabi::at<u8>(gabi::ea(self) + 0x208u), 0u);
}

VERIFY(0x0233A3B8, flushAndProcessBuffers_0233A3B8);
