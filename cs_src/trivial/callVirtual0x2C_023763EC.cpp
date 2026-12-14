#include "paintsplash.h"

struct Inner023763EC {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self023763EC {
    u8 _pad0x30[0x30];
    gptr<Inner023763EC> mInner0x30;
};

PAINTSPLASH_OFFSET(Self023763EC, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner023763EC, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_023763EC(Self023763EC* self)
{
    PAINTSPLASH_FUNC(0x023763EC, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x023763EC, callVirtual0x2C_023763EC);
