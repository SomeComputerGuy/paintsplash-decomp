#include "paintsplash.h"

struct Inner022946E8 {
    u8 _pad0xBC[0xBC];
    be<u32> mFunc0xBC;
};

struct Self022946E8 {
    u8 _pad0x8[0x8];
    gptr<Inner022946E8> mInner0x8;
};

PAINTSPLASH_OFFSET(Self022946E8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner022946E8, mFunc0xBC, 0xBC);

static u32 callVirtual0xBC_022946E8(Self022946E8* self)
{
    PAINTSPLASH_FUNC(0x022946E8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0xBC, self);
}

VERIFY(0x022946E8, callVirtual0xBC_022946E8);
