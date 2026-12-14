#include "paintsplash.h"

struct Object02272210 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02272210, mField0x0, 0x0);

static u32 testMaskedField0x0_02272210(Object02272210* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02272210, u32, self, mask);
    return (self->mField0x0 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02272210, testMaskedField0x0_02272210);
