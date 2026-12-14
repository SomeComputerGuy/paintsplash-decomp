#include "paintsplash.h"

struct Inner023912A4 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Self023912A4 {
    u8 _pad0x24[0x24];
    gptr<Inner023912A4> mInner0x24;
};

PAINTSPLASH_OFFSET(Self023912A4, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Inner023912A4, mFunc0x64, 0x64);

static u32 callInnerFunc0x64_023912A4(Self023912A4* self)
{
    PAINTSPLASH_FUNC(0x023912A4, u32, self);
    return gabi::tail_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x023912A4, callInnerFunc0x64_023912A4);
