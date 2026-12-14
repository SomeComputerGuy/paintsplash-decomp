#include "paintsplash.h"

struct Inner02294728 {
    u8 _pad0xF4[0xF4];
    be<u32> mFunc0xF4;
};

struct Self02294728 {
    u8 _pad0x8[0x8];
    gptr<Inner02294728> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294728, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294728, mFunc0xF4, 0xF4);

static u32 callVirtual0xF4_02294728(Self02294728* self)
{
    PAINTSPLASH_FUNC(0x02294728, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0xF4, self);
}

VERIFY(0x02294728, callVirtual0xF4_02294728);
