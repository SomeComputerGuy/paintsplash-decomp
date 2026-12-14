#include "paintsplash.h"

struct Owner025E8DA4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x10[0x4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Owner025E8DA4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner025E8DA4, mField0x10, 0x10);

static void setField0x10AndFlag0x8_025E8DA4(Owner025E8DA4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E8DA4, void, self, value);
    self->mField0x10 = value; self->mField0x8 = 1u;
}

VERIFY(0x025E8DA4, setField0x10AndFlag0x8_025E8DA4);
