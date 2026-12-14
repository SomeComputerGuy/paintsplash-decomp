#include "paintsplash.h"

struct Object0231F628 {
    u8 _pad0xC74[0xC74];
    be<u32> mField0xC74;
};

PAINTSPLASH_OFFSET(Object0231F628, mField0xC74, 0xC74);

static u32 testMaskedField0xC74_0231F628(Object0231F628* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0231F628, u32, self, mask);
    return (self->mField0xC74 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0231F628, testMaskedField0xC74_0231F628);
