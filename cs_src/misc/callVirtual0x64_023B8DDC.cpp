#include "paintsplash.h"

struct VirtualTarget0x64_023B8DDC {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Object023B8DDC {
    u8 _pad0x24[0x24];
    gptr<VirtualTarget0x64_023B8DDC> mInner0x24;
};

PAINTSPLASH_OFFSET(Object023B8DDC, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(VirtualTarget0x64_023B8DDC, mFunc0x64, 0x64);

static u32 callVirtual0x64_023B8DDC(Object023B8DDC* self)
{
    PAINTSPLASH_FUNC(0x023B8DDC, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x023B8DDC, callVirtual0x64_023B8DDC);
