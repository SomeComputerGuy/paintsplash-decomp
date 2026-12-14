#include "paintsplash.h"

struct Next02368184 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Inner02368184 {
    u8 _pad0x1C[0x1C];
    gptr<Next02368184> mNext0x1C;
};

struct Self02368184 {
    u8 _pad0x30[0x30];
    gptr<Inner02368184> mInner0x30;
};

PAINTSPLASH_OFFSET(Next02368184, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner02368184, mNext0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self02368184, mInner0x30, 0x30);

static u32 callVirtual0x1COnInner_02368184(Self02368184* self)
{
    PAINTSPLASH_FUNC(0x02368184, u32, self);
    Inner02368184* inner = self->mInner0x30.get();
    return gabi::call_ptr<u32>(inner->mNext0x1C->mFunc0x1C, inner);
}

VERIFY(0x02368184, callVirtual0x1COnInner_02368184);
