#include "paintsplash.h"

struct Inner023762F0 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self023762F0 {
    u8 _pad0x2C[0x2C];
    gptr<Inner023762F0> mInner0x2C;
};

PAINTSPLASH_OFFSET(Self023762F0, mInner0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner023762F0, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_023762F0(Self023762F0* self)
{
    PAINTSPLASH_FUNC(0x023762F0, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x2C->mFunc0x2C, self);
}

VERIFY(0x023762F0, callVirtual0x2C_023762F0);
