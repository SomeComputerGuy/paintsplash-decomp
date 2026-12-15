#include "paintsplash.h"

struct Inner02242AF4 {
    u8 _pad0xB0[0xB0];
    be<u8> mFlag0xB0;
    u8 _pad0xD0[0x1F];
    be<u8> mFlag0xD0;
    u8 _pad0xF0[0x1F];
    be<u32> mField0xF0;
};

struct Owner02242AF4 {
    u8 _pad0x4[4];
    gptr<Inner02242AF4> mInner0x4;
};

PAINTSPLASH_OFFSET(Owner02242AF4, mInner0x4, 4);
PAINTSPLASH_OFFSET(Inner02242AF4, mFlag0xB0, 0xB0);
PAINTSPLASH_OFFSET(Inner02242AF4, mFlag0xD0, 0xD0);
PAINTSPLASH_OFFSET(Inner02242AF4, mField0xF0, 0xF0);

static u32 getLinkedField0xF0_02242AF4(Owner02242AF4* self)
{
    PAINTSPLASH_FUNC(0x02242AF4, u32, self);
    Inner02242AF4* inner = gabi::at<Inner02242AF4>(gabi::ea(self->mInner0x4.get()));
    if (inner->mFlag0xB0 == 0) {
        return 0;
    }
    if (inner->mFlag0xD0 != 0) {
        return inner->mField0xF0;
    }
    return 0;
}

VERIFY(0x02242AF4, getLinkedField0xF0_02242AF4);
