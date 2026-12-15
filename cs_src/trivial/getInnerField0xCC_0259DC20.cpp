#include "paintsplash.h"

struct Inner0259DC20 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct Self0259DC20 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DC20> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner0259DC20, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Self0259DC20, mInner0x4, 0x4);

static f32 getInnerField0xCC_0259DC20(Self0259DC20* self)
{
    PAINTSPLASH_FUNC(0x0259DC20, f32, self);
    return self->mInner0x4->mField0xCC;
}
VERIFY(0x0259DC20, getInnerField0xCC_0259DC20);
