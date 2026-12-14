#include "paintsplash.h"

struct Vtable023867A8 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Inner023867A8 {
    gptr<Vtable023867A8> mVtable;
};

struct Self023867A8 {
    u8 _pad0xC[0xC];
    gptr<Inner023867A8> mInner0xC;
};

PAINTSPLASH_OFFSET(Vtable023867A8, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Inner023867A8, mVtable, 0);
PAINTSPLASH_OFFSET(Self023867A8, mInner0xC, 0xC);

static u32 callInnerVFunc0x24OnField0xC_023867A8(Self023867A8* self)
{
    PAINTSPLASH_FUNC(0x023867A8, u32, self);
    return gabi::tail_ptr<u32>(self->mInner0xC->mVtable->mFunc0x24, self->mInner0xC.get());
}

VERIFY(0x023867A8, callInnerVFunc0x24OnField0xC_023867A8);
