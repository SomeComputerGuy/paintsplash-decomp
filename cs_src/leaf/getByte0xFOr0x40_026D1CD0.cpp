#include "paintsplash.h"

struct Object026D1CD0 {
    u8 _pad0x8[0x8];
    be<u32> mFlags0x8;
    u8 _pad0xF[0x3];
    be<u8> mByte0xF;
};

PAINTSPLASH_OFFSET(Object026D1CD0, mFlags0x8, 0x8);
PAINTSPLASH_OFFSET(Object026D1CD0, mByte0xF, 0xF);

static u32 getByte0xFOr0x40_026D1CD0(Object026D1CD0* self)
{
    PAINTSPLASH_FUNC(0x026D1CD0, u32, self);
    if ((self->mFlags0x8 & 1u) == 0u) return 0x40u;
    return self->mByte0xF;
}

VERIFY(0x026D1CD0, getByte0xFOr0x40_026D1CD0);
