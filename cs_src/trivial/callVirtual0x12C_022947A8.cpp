#include "paintsplash.h"

struct Inner022947A8 {
    u8 _pad0x12C[0x12C];
    be<u32> mFunc0x12C;
};

struct Self022947A8 {
    u8 _pad0x8[0x8];
    gptr<Inner022947A8> mInner0x8;
};

PAINTSPLASH_OFFSET(Self022947A8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner022947A8, mFunc0x12C, 0x12C);

static u32 callVirtual0x12C_022947A8(Self022947A8* self)
{
    PAINTSPLASH_FUNC(0x022947A8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x12C, self);
}

VERIFY(0x022947A8, callVirtual0x12C_022947A8);
