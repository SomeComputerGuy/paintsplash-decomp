#include "paintsplash.h"

struct Object026FA7D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x3];
    be<u8> mField0xB;
};

PAINTSPLASH_OFFSET(Object026FA7D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026FA7D8, mField0xB, 0xB);

static u32 getField0xBOr64_026FA7D8(Object026FA7D8* self)
{
    PAINTSPLASH_FUNC(0x026FA7D8, u32, self);
    if ((self->mField0x4 & 1u) == 0u) return 0x40u;
    return self->mField0xB;
}

VERIFY(0x026FA7D8, getField0xBOr64_026FA7D8);
