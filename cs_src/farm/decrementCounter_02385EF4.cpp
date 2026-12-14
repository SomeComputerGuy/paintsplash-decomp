#include "paintsplash.h"

struct Counter02385EF4 {
    u8 _pad[0x364];
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(Counter02385EF4, mCount, 0x364);

static void decrementCounter_02385EF4(Counter02385EF4* self, s32 amount)
{
    PAINTSPLASH_FUNC(0x02385EF4, void, self, amount);
    if (amount == 0) {
        return;
    }
    if (self->mCount <= 0) {
        return;
    }
    self->mCount = self->mCount.get() - 1;
}

VERIFY(0x02385EF4, decrementCounter_02385EF4);
