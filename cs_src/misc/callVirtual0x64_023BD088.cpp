#include "paintsplash.h"

struct VirtualTarget0x64_023BD088 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Object023BD088 {
    u8 _pad0x24[0x24];
    gptr<VirtualTarget0x64_023BD088> mInner0x24;
};

PAINTSPLASH_OFFSET(Object023BD088, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(VirtualTarget0x64_023BD088, mFunc0x64, 0x64);

static u32 callVirtual0x64_023BD088(Object023BD088* self)
{
    PAINTSPLASH_FUNC(0x023BD088, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x24->mFunc0x64, self);
}

VERIFY(0x023BD088, callVirtual0x64_023BD088);
