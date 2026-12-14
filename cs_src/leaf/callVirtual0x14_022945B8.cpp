#include "paintsplash.h"

struct Inner022945B8 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Self022945B8 {
    u8 _pad0x8[0x8];
    gptr<Inner022945B8> mInner0x8;
};

PAINTSPLASH_OFFSET(Self022945B8, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner022945B8, mFunc0x14, 0x14);

static u32 callVirtual0x14_022945B8(Self022945B8* self)
{
    PAINTSPLASH_FUNC(0x022945B8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x14, self);
}

VERIFY(0x022945B8, callVirtual0x14_022945B8);
