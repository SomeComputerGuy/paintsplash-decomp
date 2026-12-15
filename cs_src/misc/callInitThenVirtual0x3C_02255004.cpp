#include "paintsplash.h"

struct Inner02255004 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Self02255004 {
    u8 _pad0x974[0x974];
    gptr<Inner02255004> mObject0x974;
};

PAINTSPLASH_OFFSET(Self02255004, mObject0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02255004, mFunc0x3C, 0x3C);

static u32 callInitThenVirtual0x3C_02255004(u32 unusedArgR3, Self02255004* self)
{
    PAINTSPLASH_FUNC(0x02255004, u32, unusedArgR3, self);
    gabi::call<void>(0x0226010C, self);
    return gabi::call_ptr<u32>(self->mObject0x974->mFunc0x3C, self);
}

VERIFY(0x02255004, callInitThenVirtual0x3C_02255004);
