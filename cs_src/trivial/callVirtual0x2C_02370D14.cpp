#include "paintsplash.h"

struct Inner02370D14 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02370D14 {
    u8 _pad0x30[0x30];
    gptr<Inner02370D14> mInner0x30;
};

PAINTSPLASH_OFFSET(Self02370D14, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner02370D14, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02370D14(Self02370D14* self)
{
    PAINTSPLASH_FUNC(0x02370D14, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x02370D14, callVirtual0x2C_02370D14);
