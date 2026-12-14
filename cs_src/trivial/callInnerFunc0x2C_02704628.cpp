#include "paintsplash.h"

struct Inner02704628 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02704628 {
    u8 _pad0x174[0x174];
    gptr<Inner02704628> mInner0x174;
};

PAINTSPLASH_OFFSET(Self02704628, mInner0x174, 0x174);
PAINTSPLASH_OFFSET(Inner02704628, mFunc0x2C, 0x2C);

static u32 callInnerFunc0x2C_02704628(Self02704628* self)
{
    PAINTSPLASH_FUNC(0x02704628, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x174->mFunc0x2C, self);
}

VERIFY(0x02704628, callInnerFunc0x2C_02704628);
