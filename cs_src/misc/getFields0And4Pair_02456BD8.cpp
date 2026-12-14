#include "paintsplash.h"

struct PairFields02456BD8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairFields02456BD8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairFields02456BD8, mField0x4, 0x4);

static Pair32 getFields0And4Pair02456BD8(PairFields02456BD8* self)
{
    PAINTSPLASH_FUNC(0x02456BD8, Pair32, self);
    return {self->mField0x0, self->mField0x4};
}
VERIFY(0x02456BD8, getFields0And4Pair02456BD8);
