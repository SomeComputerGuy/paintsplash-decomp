#include "paintsplash.h"

struct Object021C7320 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
    be<u8> mField0xE5;
};

PAINTSPLASH_OFFSET(Object021C7320, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Object021C7320, mField0xE5, 0xE5);

static u32 areFields0xE4And0xE5NonZero_021C7320(Object021C7320* self)
{
    PAINTSPLASH_FUNC(0x021C7320, u32, self);
    if (self->mField0xE4 == 0)
        return 0u;
    if (self->mField0xE5 == 0)
        return 0u;
    return 1u;
}

VERIFY(0x021C7320, areFields0xE4And0xE5NonZero_021C7320);
