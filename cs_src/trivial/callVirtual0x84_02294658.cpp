#include "paintsplash.h"

struct Inner02294658 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Self02294658 {
    u8 _pad0x8[0x8];
    gptr<Inner02294658> mInner0x8;
};

PAINTSPLASH_OFFSET(Self02294658, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02294658, mFunc0x84, 0x84);

static u32 callVirtual0x84_02294658(Self02294658* self)
{
    PAINTSPLASH_FUNC(0x02294658, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x84, self);
}

VERIFY(0x02294658, callVirtual0x84_02294658);
