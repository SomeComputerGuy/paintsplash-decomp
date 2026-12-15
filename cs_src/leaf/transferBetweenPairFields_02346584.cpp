#include "paintsplash.h"

struct PairAccount02346584 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(PairAccount02346584, mSecond, 4);

static u32 transferBetweenPairFields_02346584(PairAccount02346584* self, u32 unused, u32 mode, u32 amount)
{
    PAINTSPLASH_FUNC(0x02346584, u32, self, unused, mode, amount);
    u32 second = self->mSecond; if (mode != 0) return 0x10u;
    if (amount > second) return 0x10u; u32 first = self->mFirst; self->mSecond = second - amount;
    self->mFirst = first + amount;
    return 0;
}

VERIFY(0x02346584, transferBetweenPairFields_02346584);
