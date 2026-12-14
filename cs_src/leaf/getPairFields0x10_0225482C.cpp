#include "paintsplash.h"

struct PairFields0225482C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(PairFields0225482C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(PairFields0225482C, mField0x14, 0x14);

static Pair32 getPairFields0x10_0225482C(PairFields0225482C* self)
{
    PAINTSPLASH_FUNC(0x0225482C, Pair32, self);
    return {self->mField0x10, self->mField0x14};
}

VERIFY(0x0225482C, getPairFields0x10_0225482C);
