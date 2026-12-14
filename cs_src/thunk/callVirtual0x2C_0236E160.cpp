#include "paintsplash.h"

struct Inner0236E160 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self0236E160 {
    u8 _pad0x30[0x30];
    gptr<Inner0236E160> mInner0x30;
};

PAINTSPLASH_OFFSET(Self0236E160, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner0236E160, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_0236E160(Self0236E160* self)
{
    PAINTSPLASH_FUNC(0x0236E160, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x0236E160, callVirtual0x2C_0236E160);
