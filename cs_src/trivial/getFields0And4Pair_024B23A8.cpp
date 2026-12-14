#include "paintsplash.h"

struct PairFields024B23A8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairFields024B23A8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairFields024B23A8, mField0x4, 0x4);

static Pair32 getFields0And4Pair_024B23A8(PairFields024B23A8* self)
{
    PAINTSPLASH_FUNC(0x024B23A8, Pair32, self);
    return Pair32{self->mField0x0, self->mField0x4};
}

VERIFY(0x024B23A8, getFields0And4Pair_024B23A8);
