#include "paintsplash.h"

struct Inner0236BB90 {
    u8 _pad0x58[0x58];
    be<u32> mOffset0x58;
};

struct Outer0236BB90 {
    gptr<Inner0236BB90> mInner0x0;
};

PAINTSPLASH_OFFSET(Inner0236BB90, mOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Outer0236BB90, mInner0x0, 0x0);

static u32 getField0x58AddressOrNull_0236BB90(Outer0236BB90* self)
{
    PAINTSPLASH_FUNC(0x0236BB90, u32, self);
    Inner0236BB90* inner = self->mInner0x0;
    u32 offset = inner->mOffset0x58;
    if (offset == 0) return 0;
    return gabi::ea(inner) + 0x58u + offset;
}

VERIFY(0x0236BB90, getField0x58AddressOrNull_0236BB90);
