#include "paintsplash.h"

struct Object023F6B70 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object023F6B70, mField0x64, 0x64);

static u32 call0226DC3CWithField0x64IfNonZero_023F6B70(Object023F6B70* self)
{
    PAINTSPLASH_FUNC(0x023F6B70, u32, self);
    if (self->mField0x64.get() == 0u) return 0u;
    return gabi::call<u32>(0x0226DC3C, self->mField0x64.get());
}

VERIFY(0x023F6B70, call0226DC3CWithField0x64IfNonZero_023F6B70);
