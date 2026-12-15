#include "paintsplash.h"

struct Fields024373EC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x18[0x18];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Fields024373EC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Fields024373EC, mField0x24, 0x24);

static u32 field0x8AtLeastField0x24_024373EC(Fields024373EC* self)
{
    PAINTSPLASH_FUNC(0x024373EC, u32, self);
    return self->mField0x8 >= self->mField0x24 ? 1u : 0u;
}

VERIFY(0x024373EC, field0x8AtLeastField0x24_024373EC);
