#include "paintsplash.h"

struct Object021C7C20 {
    u8 _pad0xE8[0xE8];
    be<u32> mField0xE8;
};

PAINTSPLASH_OFFSET(Object021C7C20, mField0xE8, 0xE8);

static void setLinkedField0xE8_021C7C20(Object021C7C20* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C7C20, void, self, value);
    u32 previous = self->mField0xE8;
    if (previous != 0u)
        gabi::store<u32>(previous + 0xE8u, 0u);
    self->mField0xE8 = value;
    if (value == 0u)
        return;
    gabi::store<u32>(value + 0xE8u, value);
}

VERIFY(0x021C7C20, setLinkedField0xE8_021C7C20);
