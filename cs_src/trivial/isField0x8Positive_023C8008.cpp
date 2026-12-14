#include "paintsplash.h"

struct Self023C8008 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self023C8008, mField0x8, 8);

static u32 isField0x8Positive_023C8008(Self023C8008* self)
{
    PAINTSPLASH_FUNC(0x023C8008, u32, self);
    u32 value = self->mField0x8;
    return (value != 0u && value < 0x80000000u) ? 1u : 0u;
}

VERIFY(0x023C8008, isField0x8Positive_023C8008);
