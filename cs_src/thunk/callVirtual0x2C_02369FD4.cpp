#include "paintsplash.h"

struct Inner02369FD4 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02369FD4 {
    u8 _pad0x30[0x30];
    gptr<Inner02369FD4> mInner0x30;
};

PAINTSPLASH_OFFSET(Self02369FD4, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner02369FD4, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02369FD4(Self02369FD4* self)
{
    PAINTSPLASH_FUNC(0x02369FD4, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x02369FD4, callVirtual0x2C_02369FD4);
