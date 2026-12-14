#include "paintsplash.h"

struct Object021DF4B0 {
    u8 _pad0x44D9[0x44D9];
    be<u8> mByte0x44D9;
};

PAINTSPLASH_OFFSET(Object021DF4B0, mByte0x44D9, 0x44D9);

static void setByte0x44D9AndCallIfNonZero_021DF4B0(Object021DF4B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021DF4B0, void, self, value);
    self->mByte0x44D9 = (u8)value;
    if (value != 0)
        gabi::call<void>(0x021DF3A4, self);
}

VERIFY(0x021DF4B0, setByte0x44D9AndCallIfNonZero_021DF4B0);
