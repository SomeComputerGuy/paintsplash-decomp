#include "paintsplash.h"

struct Object021DF530 {
    u8 _pad0x44D8[0x44D8];
    be<u8> mByte0x44D8;
};

PAINTSPLASH_OFFSET(Object021DF530, mByte0x44D8, 0x44D8);

static void setByte0x44D8AndCallIfNonZero_021DF530(Object021DF530* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021DF530, void, self, value);
    self->mByte0x44D8 = (u8)value;
    if (value != 0)
        gabi::call<void>(0x021DF3A4, self);
}

VERIFY(0x021DF530, setByte0x44D8AndCallIfNonZero_021DF530);
