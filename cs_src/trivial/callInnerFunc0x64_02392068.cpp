#include "paintsplash.h"

struct Inner02392068 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Self02392068 {
    u8 _pad0x24[0x24];
    gptr<Inner02392068> mInner0x24;
};

PAINTSPLASH_OFFSET(Self02392068, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Inner02392068, mFunc0x64, 0x64);

static u32 callInnerFunc0x64_02392068(Self02392068* self)
{
    PAINTSPLASH_FUNC(0x02392068, u32, self);
    return gabi::tail_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x02392068, callInnerFunc0x64_02392068);
