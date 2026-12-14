#include "paintsplash.h"

struct Inner022945D8 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Self022945D8 {
    u8 _pad0x8[0x8];
    gptr<Inner022945D8> mInner0x8;
};

PAINTSPLASH_OFFSET(Self022945D8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner022945D8, mFunc0x4C, 0x4C);

static u32 callVirtual0x4C_022945D8(Self022945D8* self)
{
    PAINTSPLASH_FUNC(0x022945D8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x4C, self);
}

VERIFY(0x022945D8, callVirtual0x4C_022945D8);
