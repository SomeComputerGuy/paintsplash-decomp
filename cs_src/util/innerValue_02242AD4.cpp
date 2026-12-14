#include "paintsplash.h"

struct Inner_02242AD4 {
    u8 _pad0x0[0x58];
    be<u8> mFlag;
    u8 _pad0x59[0x1F];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Inner_02242AD4, mFlag, 0x58);
PAINTSPLASH_OFFSET(Inner_02242AD4, mValue, 0x78);

struct Outer_02242AD4 {
    u8 _pad0x0[0x4];
    gptr<Inner_02242AD4> mInner;
};

PAINTSPLASH_OFFSET(Outer_02242AD4, mInner, 0x4);

static u32 getInnerValue_02242AD4(Outer_02242AD4* self)
{
    PAINTSPLASH_FUNC(0x02242AD4, u32, self);
    Inner_02242AD4* inner = self->mInner;
    if (inner->mFlag == 0)
        return 0;
    return inner->mValue;
}

VERIFY(0x02242AD4, getInnerValue_02242AD4);
