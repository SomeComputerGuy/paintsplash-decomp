#include "paintsplash.h"
#include "Class_02346A30.h"

static u32 transferBetweenPairFields_02346584(Class_02346A30* self, u32 unused, u32 mode, u32 amount)
{
    PAINTSPLASH_FUNC(0x02346584, u32, self, unused, mode, amount);
    u32 second = self->mSecond; if (mode != 0) return 0x10u;
    if (amount > second) return 0x10u; u32 first = self->mFirst; self->mSecond = second - amount;
    self->mFirst = first + amount;
    return 0;
}

VERIFY(0x02346584, transferBetweenPairFields_02346584);
