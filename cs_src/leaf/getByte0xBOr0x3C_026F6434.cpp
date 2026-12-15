#include "paintsplash.h"

struct Object026F6434 {
    u8 _pad0x4[0x4];
    be<u32> mFlags0x4;
    u8 _pad0xB[0x3];
    be<u8> mByte0xB;
};

PAINTSPLASH_OFFSET(Object026F6434, mFlags0x4, 0x4);
PAINTSPLASH_OFFSET(Object026F6434, mByte0xB, 0xB);

static u32 getByte0xBOr0x3C_026F6434(Object026F6434* self)
{
    PAINTSPLASH_FUNC(0x026F6434, u32, self);
    if ((self->mFlags0x4 & 1u) == 0u) return 0x3Cu;
    return self->mByte0xB;
}

VERIFY(0x026F6434, getByte0xBOr0x3C_026F6434);
