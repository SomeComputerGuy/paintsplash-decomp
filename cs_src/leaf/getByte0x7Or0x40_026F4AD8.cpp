#include "paintsplash.h"

struct Object026F4AD8 {
    be<u32> mFlags0x0;
    u8 _pad0x7[0x3];
    be<u8> mByte0x7;
};

PAINTSPLASH_OFFSET(Object026F4AD8, mFlags0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F4AD8, mByte0x7, 0x7);

static u32 getByte0x7Or0x40_026F4AD8(Object026F4AD8* self)
{
    PAINTSPLASH_FUNC(0x026F4AD8, u32, self);
    if ((self->mFlags0x0 & 1u) == 0u) return 0x40u;
    return self->mByte0x7;
}

VERIFY(0x026F4AD8, getByte0x7Or0x40_026F4AD8);
