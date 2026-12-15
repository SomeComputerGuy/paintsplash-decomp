#include "paintsplash.h"

struct Vtable02704560 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Object02704560 {
    u8 _pad0x174[0x174];
    gptr<Vtable02704560> mInner0x174;
};

PAINTSPLASH_OFFSET(Object02704560, mInner0x174, 0x174);
PAINTSPLASH_OFFSET(Vtable02704560, mFunc0x2C, 0x2C);

static u32 callVirtual0x2CAt0x174_02704560(Object02704560* self)
{
    PAINTSPLASH_FUNC(0x02704560, u32, self);
    return gabi::tail_ptr<u32>(self->mInner0x174->mFunc0x2C, self);
}

VERIFY(0x02704560, callVirtual0x2CAt0x174_02704560);
