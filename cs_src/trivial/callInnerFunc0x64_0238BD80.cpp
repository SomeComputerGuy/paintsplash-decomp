#include "paintsplash.h"

struct Inner0238BD80 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Self0238BD80 {
    u8 _pad0x24[0x24];
    gptr<Inner0238BD80> mInner0x24;
};

PAINTSPLASH_OFFSET(Self0238BD80, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Inner0238BD80, mFunc0x64, 0x64);

static u32 callInnerFunc0x64_0238BD80(Self0238BD80* self)
{
    PAINTSPLASH_FUNC(0x0238BD80, u32, self);
    return gabi::tail_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x0238BD80, callInnerFunc0x64_0238BD80);
