#include "paintsplash.h"

struct Inner02367F48 {
    u8 _pad0x58[0x58];
    be<u32> mOffset0x58;
};

struct Outer02367F48 {
    gptr<Inner02367F48> mInner0x0;
};

PAINTSPLASH_OFFSET(Inner02367F48, mOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Outer02367F48, mInner0x0, 0x0);

static u32 getField0x58AddressOrNull_02367F48(Outer02367F48* self)
{
    PAINTSPLASH_FUNC(0x02367F48, u32, self);
    Inner02367F48* inner = self->mInner0x0;
    u32 offset = inner->mOffset0x58;
    if (offset == 0) return 0;
    return gabi::ea(inner) + 0x58u + offset;
}

VERIFY(0x02367F48, getField0x58AddressOrNull_02367F48);
