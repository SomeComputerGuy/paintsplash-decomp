#include "paintsplash.h"

struct Inner0238B5B4 {
    u8 _pad0x20[0x20];
    be<u32> mBase0x20;
    u8 _pad0x58[0x34];
    be<u32> mCount0x58;
};

struct Owner0238B5B4 {
    u8 _pad0x4[4];
    gptr<Inner0238B5B4> mInner0x4;
};

PAINTSPLASH_OFFSET(Owner0238B5B4, mInner0x4, 4);
PAINTSPLASH_OFFSET(Inner0238B5B4, mBase0x20, 0x20);
PAINTSPLASH_OFFSET(Inner0238B5B4, mCount0x58, 0x58);

static u32 elementAddress_0238B5B4(Owner0238B5B4* self)
{
    PAINTSPLASH_FUNC(0x0238B5B4, u32, self);
    u32 innerAddr = gabi::ea(self->mInner0x4.get());
    Inner0238B5B4* inner = gabi::at<Inner0238B5B4>(innerAddr);
    u32 end = 0;
    if (inner->mCount0x58 != 0) {
        end = innerAddr + 0x58 + inner->mCount0x58;
    }
    return end + inner->mBase0x20 * 0x4Cu;
}

VERIFY(0x0238B5B4, elementAddress_0238B5B4);
