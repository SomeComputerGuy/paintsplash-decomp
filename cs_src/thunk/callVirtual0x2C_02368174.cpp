#include "paintsplash.h"

struct Inner02368174 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Self02368174 {
    u8 _pad0x30[0x30];
    gptr<Inner02368174> mInner0x30;
};

PAINTSPLASH_OFFSET(Self02368174, mInner0x30, 0x30);
PAINTSPLASH_OFFSET(Inner02368174, mFunc0x2C, 0x2C);

static u32 callVirtual0x2C_02368174(Self02368174* self)
{
    PAINTSPLASH_FUNC(0x02368174, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x30->mFunc0x2C, self);
}

VERIFY(0x02368174, callVirtual0x2C_02368174);
