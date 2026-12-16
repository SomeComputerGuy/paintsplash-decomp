#include "paintsplash.h"

struct Inner023F6B3C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Owner023F6B3C {
    u8 _pad0x64[0x64];
    gptr<Inner023F6B3C> mInner0x64;
};

PAINTSPLASH_OFFSET(Inner023F6B3C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Owner023F6B3C, mInner0x64, 0x64);

static u32 innerFieldEqualsValue023F6B3C(Owner023F6B3C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023F6B3C, u32, self, value);
    Inner023F6B3C* inner = self->mInner0x64.get();
    return inner && static_cast<u32>(inner->mField0x10) && static_cast<u32>(inner->mField0x10) == value ? 1u : 0u;
}

VERIFY(0x023F6B3C, innerFieldEqualsValue023F6B3C);
