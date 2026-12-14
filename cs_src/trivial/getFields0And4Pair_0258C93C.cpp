#include "paintsplash.h"

struct PairFields0258C93C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairFields0258C93C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairFields0258C93C, mField0x4, 0x4);

static Pair32 getFields0And4Pair_0258C93C(PairFields0258C93C* self)
{
    PAINTSPLASH_FUNC(0x0258C93C, Pair32, self);
    return {self->mField0x0, self->mField0x4};
}

VERIFY(0x0258C93C, getFields0And4Pair_0258C93C);
