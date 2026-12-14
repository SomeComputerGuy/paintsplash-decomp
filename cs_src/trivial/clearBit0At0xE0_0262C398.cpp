#include "paintsplash.h"

struct Object0262C398 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
    u8 _pad0xE4[0xF8 - 0xE4];
    be<u8> mByte0xF8;
    be<u8> mByte0xF9;
};

PAINTSPLASH_OFFSET(Object0262C398, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Object0262C398, mByte0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object0262C398, mByte0xF9, 0xF9);

static void clearBit0At0xE0_0262C398(Object0262C398* self)
{
    PAINTSPLASH_FUNC(0x0262C398, void, self);
    if (self->mByte0xF8 == 0u && self->mByte0xF9 != 0u) {
        self->mField0xE0 = self->mField0xE0 & ~1u;
    }
}

VERIFY(0x0262C398, clearBit0At0xE0_0262C398);
