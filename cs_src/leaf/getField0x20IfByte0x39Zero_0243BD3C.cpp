#include "paintsplash.h"

struct Object0243BD3C {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x39[0x39 - 0x20 - 4];
    be<u8> mField0x39;
};

PAINTSPLASH_OFFSET(Object0243BD3C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0243BD3C, mField0x39, 0x39);

static u32 getField0x20IfByte0x39Zero_0243BD3C(Object0243BD3C* self)
{
    PAINTSPLASH_FUNC(0x0243BD3C, u32, self);
    if (self->mField0x39 != 0u) return 0u;
    return self->mField0x20;
}

VERIFY(0x0243BD3C, getField0x20IfByte0x39Zero_0243BD3C);
