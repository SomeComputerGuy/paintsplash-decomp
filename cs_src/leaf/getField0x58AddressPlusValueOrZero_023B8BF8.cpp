#include "paintsplash.h"

struct Inner023B8BF8 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

struct Object023B8BF8 {
    gptr<Inner023B8BF8> mInner0x0;
};

PAINTSPLASH_OFFSET(Inner023B8BF8, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object023B8BF8, mInner0x0, 0x0);

static u32 getField0x58AddressPlusValueOrZero_023B8BF8(Object023B8BF8* self)
{
    PAINTSPLASH_FUNC(0x023B8BF8, u32, self);
    Inner023B8BF8* inner = self->mInner0x0.get();
    u32 value = inner->mField0x58;
    if (value == 0u) return 0u;
    return gabi::ea(inner) + 0x58u + value;
}

VERIFY(0x023B8BF8, getField0x58AddressPlusValueOrZero_023B8BF8);
