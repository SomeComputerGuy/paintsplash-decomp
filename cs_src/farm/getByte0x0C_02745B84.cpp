#include "paintsplash.h"

struct ByteHolder02745B84 {
    u8 _pad0x00[0x0C];
    be<u8> mByte0x0C;
};

PAINTSPLASH_OFFSET(ByteHolder02745B84, mByte0x0C, 0x0C);

static u32 getByte0x0C_02745B84(ByteHolder02745B84* self)
{
    PAINTSPLASH_FUNC(0x02745B84, u32, self);
    return self->mByte0x0C;
}

VERIFY(0x02745B84, getByte0x0C_02745B84);
