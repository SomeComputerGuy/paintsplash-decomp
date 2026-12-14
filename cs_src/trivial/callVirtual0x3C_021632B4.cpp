#include "paintsplash.h"

struct VirtualTarget0x3C_021632B4 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Object021632B4 {
    u8 _pad0x4[4];
    gptr<VirtualTarget0x3C_021632B4> mInner0x4;
};

PAINTSPLASH_OFFSET(Object021632B4, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(VirtualTarget0x3C_021632B4, mFunc0x3C, 0x3C);

static u32 callVirtual0x3C_021632B4(Object021632B4* self)
{
    PAINTSPLASH_FUNC(0x021632B4, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x4->mFunc0x3C, self);
}

VERIFY(0x021632B4, callVirtual0x3C_021632B4);
