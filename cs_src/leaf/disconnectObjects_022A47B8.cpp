#include "paintsplash.h"

struct Vtable022A47B8 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Inner022A47B8 {
    u8 _pad0xC[0xC];
    gptr<Vtable022A47B8> mVtable0xC;
};

struct Other022A47B8 {
    u8 _opaque;
};

struct Self022A47B8 {
    u8 _pad0xC[0xC];
    gptr<Inner022A47B8> mInner0xC;
    be<u8> mFlag0x10;
    u8 _pad0x11[0x3];
    gptr<Other022A47B8> mOther0x14;
};

PAINTSPLASH_OFFSET(Vtable022A47B8, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Inner022A47B8, mVtable0xC, 0xC);
PAINTSPLASH_OFFSET(Self022A47B8, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Self022A47B8, mFlag0x10, 0x10);
PAINTSPLASH_OFFSET(Self022A47B8, mOther0x14, 0x14);

static void disconnectObjects_022A47B8(Self022A47B8* self)
{
    PAINTSPLASH_FUNC(0x022A47B8, void, self);
    Inner022A47B8* inner = self->mInner0xC.get();
    if (inner) {
        gabi::call_ptr<void>(inner->mVtable0xC->mFunc0xC.get(), inner, 3u), self->mInner0xC = nullptr;
    }
    Other022A47B8* other;
    other = self->mOther0x14.get(), self->mFlag0x10 = 0u;
    if (other) {
        gabi::call<void>(0x0229ADB8u, other, 3u), self->mOther0x14 = nullptr;
    }
}

VERIFY(0x022A47B8, disconnectObjects_022A47B8);
