#include "paintsplash.h"

struct Object02271E9C {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Object02271E9C, mField0x9, 0x9);

static u32 testMaskedField0x9_02271E9C(Object02271E9C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02271E9C, u32, self, mask);
    return (self->mField0x9 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02271E9C, testMaskedField0x9_02271E9C);
