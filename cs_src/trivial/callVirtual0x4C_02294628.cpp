#include "paintsplash.h"

struct Inner02294628 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Self02294628 {
    u8 _pad0x8[0x8];
    gptr<Inner02294628> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294628, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294628, mFunc0x4C, 0x4C);

static u32 callVirtual0x4C_02294628(Self02294628* self)
{
    PAINTSPLASH_FUNC(0x02294628, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x4C, self);
}

VERIFY(0x02294628, callVirtual0x4C_02294628);
