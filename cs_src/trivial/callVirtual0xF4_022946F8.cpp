#include "paintsplash.h"

struct Inner022946F8 {
    u8 _pad0xF4[0xF4];
    be<u32> mFunc0xF4;
};

struct Self022946F8 {
    u8 _pad0x8[0x8];
    gptr<Inner022946F8> mInner0x8;
};

PAINTSPLASH_OFFSET(Self022946F8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner022946F8, mFunc0xF4, 0xF4);

static u32 callVirtual0xF4_022946F8(Self022946F8* self)
{
    PAINTSPLASH_FUNC(0x022946F8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0xF4, self);
}

VERIFY(0x022946F8, callVirtual0xF4_022946F8);
