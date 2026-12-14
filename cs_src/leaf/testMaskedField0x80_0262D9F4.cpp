#include "paintsplash.h"

struct Object0262D9F4 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Object0262D9F4, mField0x80, 0x80);

static u32 testMaskedField0x80_0262D9F4(Object0262D9F4* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0262D9F4, u32, self, mask);
    return (self->mField0x80 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0262D9F4, testMaskedField0x80_0262D9F4);
