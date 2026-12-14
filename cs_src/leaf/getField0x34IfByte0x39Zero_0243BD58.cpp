#include "paintsplash.h"

struct Object0243BD58 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    u8 _pad0x39[0x39 - 0x34 - 4];
    be<u8> mField0x39;
};

PAINTSPLASH_OFFSET(Object0243BD58, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0243BD58, mField0x39, 0x39);

static u32 getField0x34IfByte0x39Zero_0243BD58(Object0243BD58* self)
{
    PAINTSPLASH_FUNC(0x0243BD58, u32, self);
    if (self->mField0x39 != 0u) return 0u;
    return self->mField0x34;
}

VERIFY(0x0243BD58, getField0x34IfByte0x39Zero_0243BD58);
