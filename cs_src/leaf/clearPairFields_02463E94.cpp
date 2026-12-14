#include "paintsplash.h"

struct PairFields02463E94 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairFields02463E94, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairFields02463E94, mField0x4, 0x4);

static void clearPairFields_02463E94(PairFields02463E94* self)
{
    PAINTSPLASH_FUNC(0x02463E94, void, self);
    if (gabi::ea(self) == 0) return;
    self->mField0x4 = 0; self->mField0x0 = 0;
}

VERIFY(0x02463E94, clearPairFields_02463E94);
