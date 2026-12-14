#include "paintsplash.h"

struct Object02337BF8 {
    u8 _pad0x8[0x8];
    be<u32> mFlags0x8;
    u8 _pad0x24[0x24 - 0xC];
    be<u32> mFlags0x24;
};

PAINTSPLASH_OFFSET(Object02337BF8, mFlags0x8, 0x8);
PAINTSPLASH_OFFSET(Object02337BF8, mFlags0x24, 0x24);

static u32 stateFromFlags_02337BF8(Object02337BF8* self)
{
    PAINTSPLASH_FUNC(0x02337BF8, u32, self);
    if ((self->mFlags0x8 & 0x01E8u) != 64u)
        return 0u;
    if ((self->mFlags0x24 & 64u) == 0u)
        return 1u;
    return 2u;
}

VERIFY(0x02337BF8, stateFromFlags_02337BF8);
