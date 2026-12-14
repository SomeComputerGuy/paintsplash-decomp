#include "paintsplash.h"

struct Object02252088 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02252088, mField0x10, 0x10);

static u32 testMaskedField0x10_02252088(Object02252088* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02252088, u32, self, mask);
    return (self->mField0x10 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02252088, testMaskedField0x10_02252088);
