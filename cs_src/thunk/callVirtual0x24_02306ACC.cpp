#include "paintsplash.h"

struct Inner02306ACC {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Obj02306ACC {
    u8 _pad0x8[0x8];
    gptr<Inner02306ACC> mInner0x8;
};

PAINTSPLASH_OFFSET(Obj02306ACC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02306ACC, mFunc0x24, 0x24);

static u32 callVirtual0x24_02306ACC(Obj02306ACC* self)
{
    PAINTSPLASH_FUNC(0x02306ACC, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x8->mFunc0x24, self);
}

VERIFY(0x02306ACC, callVirtual0x24_02306ACC);
