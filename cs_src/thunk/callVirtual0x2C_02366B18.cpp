#include "paintsplash.h"

struct Inner02366B18 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02366B18 {
    u8 _pad0x2C[0x2C];
    gptr<Inner02366B18> mInner0x2C;
};

PAINTSPLASH_OFFSET(Self02366B18, mInner0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner02366B18, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02366B18(Self02366B18* self)
{
    PAINTSPLASH_FUNC(0x02366B18, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x2C->mFunc0x2C, self);
}

VERIFY(0x02366B18, callVirtual0x2C_02366B18);
