#include "paintsplash.h"

struct Inner02704550 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Owner02704550 {
    u8 _pad0x174[0x174];
    gptr<Inner02704550> mInner0x174;
};

PAINTSPLASH_OFFSET(Inner02704550, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner02704550, mInner0x174, 0x174);

static u32 callViaLinkedField0x2C_02704550(Owner02704550* self)
{
    PAINTSPLASH_FUNC(0x02704550, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x174->mFunc0x2C, self);
}

VERIFY(0x02704550, callViaLinkedField0x2C_02704550);
