#include "paintsplash.h"

struct PairFields02456B90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairFields02456B90, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairFields02456B90, mField0x4, 0x4);

static Pair32 getFields0And4Pair02456B90(PairFields02456B90* self)
{
    PAINTSPLASH_FUNC(0x02456B90, Pair32, self);
    return {self->mField0x0, self->mField0x4};
}
VERIFY(0x02456B90, getFields0And4Pair02456B90);
