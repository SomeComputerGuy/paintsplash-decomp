#include "paintsplash.h"

struct Inner02377890 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Self02377890 {
    u8 _pad0x24[0x24];
    gptr<Inner02377890> mInner0x24;
};

PAINTSPLASH_OFFSET(Self02377890, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Inner02377890, mFunc0x64, 0x64);

static u32 callVirtual0x64_02377890(Self02377890* self)
{
    PAINTSPLASH_FUNC(0x02377890, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x02377890, callVirtual0x64_02377890);
