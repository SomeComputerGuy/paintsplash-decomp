#include "paintsplash.h"

struct Inner0259DC14 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct Self0259DC14 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DC14> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner0259DC14, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Self0259DC14, mInner0x4, 0x4);

static f32 getInnerField0xC0_0259DC14(Self0259DC14* self)
{
    PAINTSPLASH_FUNC(0x0259DC14, f32, self);
    return self->mInner0x4->mField0xC0;
}
VERIFY(0x0259DC14, getInnerField0xC0_0259DC14);
