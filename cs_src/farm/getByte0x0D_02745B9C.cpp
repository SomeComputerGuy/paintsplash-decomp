#include "paintsplash.h"

struct ByteHolder02745B9C {
    u8 _pad0x00[0x0D];
    be<u8> mByte0x0D;
};

PAINTSPLASH_OFFSET(ByteHolder02745B9C, mByte0x0D, 0x0D);

static u32 getByte0x0D_02745B9C(ByteHolder02745B9C* self)
{
    PAINTSPLASH_FUNC(0x02745B9C, u32, self);
    return self->mByte0x0D;
}

VERIFY(0x02745B9C, getByte0x0D_02745B9C);
