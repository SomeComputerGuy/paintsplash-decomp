#include "paintsplash.h"

struct VirtualTarget0x64_023BD4F8 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Object023BD4F8 {
    u8 _pad0x24[0x24];
    gptr<VirtualTarget0x64_023BD4F8> mInner0x24;
};

PAINTSPLASH_OFFSET(Object023BD4F8, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(VirtualTarget0x64_023BD4F8, mFunc0x64, 0x64);

static u32 callVirtual0x64_023BD4F8(Object023BD4F8* self)
{
    PAINTSPLASH_FUNC(0x023BD4F8, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x023BD4F8, callVirtual0x64_023BD4F8);
