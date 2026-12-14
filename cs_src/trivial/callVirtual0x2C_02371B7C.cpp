#include "paintsplash.h"

struct Inner02371B7C {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02371B7C {
    u8 _pad0x30[0x30];
    gptr<Inner02371B7C> mInner0x30;
};

PAINTSPLASH_OFFSET(Self02371B7C, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner02371B7C, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02371B7C(Self02371B7C* self)
{
    PAINTSPLASH_FUNC(0x02371B7C, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x02371B7C, callVirtual0x2C_02371B7C);
