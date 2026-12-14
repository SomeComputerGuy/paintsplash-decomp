#include "paintsplash.h"

struct Inner0260F190 {
    u8 _pad0xE0[0xE0];
    be<u32> mFlags;
};

struct Outer0260F190 {
    u8 _pad0x54[0x54];
    gptr<Inner0260F190> mInner;
};

PAINTSPLASH_OFFSET(Inner0260F190, mFlags, 0xE0);
PAINTSPLASH_OFFSET(Outer0260F190, mInner, 0x54);

static void applyInnerFlags_0260F190(Outer0260F190* self)
{
    PAINTSPLASH_FUNC(0x0260F190, void, self);
    Inner0260F190* inner = self->mInner.get();
    inner->mFlags |= 0x10; gabi::call<void>(0x026318A8, inner, 0x1008F1B0u);
}

VERIFY(0x0260F190, applyInnerFlags_0260F190);
