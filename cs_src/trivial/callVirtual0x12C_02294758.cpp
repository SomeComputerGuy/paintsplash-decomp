#include "paintsplash.h"

struct Inner02294758 {
    u8 _pad0x12C[0x12C];
    be<u32> mFunc0x12C;
};

struct Self02294758 {
    u8 _pad0x8[0x8];
    gptr<Inner02294758> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294758, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294758, mFunc0x12C, 0x12C);

static u32 callVirtual0x12C_02294758(Self02294758* self)
{
    PAINTSPLASH_FUNC(0x02294758, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x12C, self);
}

VERIFY(0x02294758, callVirtual0x12C_02294758);
