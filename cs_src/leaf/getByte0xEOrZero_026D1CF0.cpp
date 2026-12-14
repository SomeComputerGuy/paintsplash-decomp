#include "paintsplash.h"

struct Object026D1CF0 {
    u8 _pad0x8[0x8];
    be<u32> mFlags0x8;
    u8 _pad0xE[0x2];
    be<u8> mByte0xE;
};

PAINTSPLASH_OFFSET(Object026D1CF0, mFlags0x8, 0x8);
PAINTSPLASH_OFFSET(Object026D1CF0, mByte0xE, 0xE);

static u32 getByte0xEOrZero_026D1CF0(Object026D1CF0* self)
{
    PAINTSPLASH_FUNC(0x026D1CF0, u32, self);
    if ((self->mFlags0x8 & 1u) == 0u) return 0u;
    return self->mByte0xE;
}

VERIFY(0x026D1CF0, getByte0xEOrZero_026D1CF0);
