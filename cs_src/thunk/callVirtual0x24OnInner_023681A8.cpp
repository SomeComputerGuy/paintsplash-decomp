#include "paintsplash.h"

struct Next023681A8 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Inner023681A8 {
    u8 _pad0x1C[0x1C];
    gptr<Next023681A8> mNext0x1C;
};

struct Self023681A8 {
    u8 _pad0x30[0x30];
    gptr<Inner023681A8> mInner0x30;
};

PAINTSPLASH_OFFSET(Next023681A8, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Inner023681A8, mNext0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023681A8, mInner0x30, 0x30);

static u32 callVirtual0x24OnInner_023681A8(Self023681A8* self)
{
    PAINTSPLASH_FUNC(0x023681A8, u32, self);
    Inner023681A8* inner = self->mInner0x30.get();
    return gabi::call_ptr<u32>(inner->mNext0x1C->mFunc0x24, inner);
}

VERIFY(0x023681A8, callVirtual0x24OnInner_023681A8);
