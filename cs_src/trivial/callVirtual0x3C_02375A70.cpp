#include "paintsplash.h"

struct Inner02375A70 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Self02375A70 {
    u8 _pad0x168[0x168];
    gptr<Inner02375A70> mInner0x168;
};

PAINTSPLASH_OFFSET(Self02375A70, mInner0x168, 0x168);
PAINTSPLASH_OFFSET(Inner02375A70, mFunc0x3C, 0x3C);

static u32 callVirtual0x3C_02375A70(Self02375A70* self)
{
    PAINTSPLASH_FUNC(0x02375A70, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x168->mFunc0x3C, self);
}

VERIFY(0x02375A70, callVirtual0x3C_02375A70);
