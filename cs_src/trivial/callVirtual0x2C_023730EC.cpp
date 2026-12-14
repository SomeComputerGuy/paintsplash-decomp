#include "paintsplash.h"

struct Inner023730EC {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self023730EC {
    u8 _pad0x30[0x30];
    gptr<Inner023730EC> mInner0x30;
};

PAINTSPLASH_OFFSET(Self023730EC, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner023730EC, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_023730EC(Self023730EC* self)
{
    PAINTSPLASH_FUNC(0x023730EC, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x023730EC, callVirtual0x2C_023730EC);
