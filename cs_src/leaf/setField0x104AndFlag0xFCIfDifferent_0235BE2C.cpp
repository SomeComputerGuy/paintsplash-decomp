#include "paintsplash.h"

struct Object0235BE2C {
    u8 _pad0xFC[0xFC];
    be<u8> mField0xFC;
    u8 _pad0xFD[7];
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Object0235BE2C, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Object0235BE2C, mField0x104, 0x104);

static void setField0x104AndFlag0xFCIfDifferent_0235BE2C(Object0235BE2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0235BE2C, void, self, value);
    if (self->mField0x104 == value) {
        return;
    }
    self->mField0x104 = value; self->mField0xFC = 1;
}

VERIFY(0x0235BE2C, setField0x104AndFlag0xFCIfDifferent_0235BE2C);
