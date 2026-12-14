#include "paintsplash.h"

struct Object025FF124 {
    u8 _pad0xE8[0xE8];
    be<u32> mField0xE8;
    u8 _pad0xEC[0x10C - 0xEC];
    be<u8> mByte0x10C;
    be<u8> mByte0x10D;
};

PAINTSPLASH_OFFSET(Object025FF124, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(Object025FF124, mByte0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object025FF124, mByte0x10D, 0x10D);

static void clearBit0At0xE8_025FF124(Object025FF124* self)
{
    PAINTSPLASH_FUNC(0x025FF124, void, self);
    if (self->mByte0x10C == 0u && self->mByte0x10D != 0u) {
        self->mField0xE8 = self->mField0xE8 & ~1u;
    }
}

VERIFY(0x025FF124, clearBit0At0xE8_025FF124);
