#include "paintsplash.h"

struct Counter02385ED4 {
    u8 _pad[0x360];
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(Counter02385ED4, mCount, 0x360);

static void decrementCounter_02385ED4(Counter02385ED4* self, s32 amount)
{
    PAINTSPLASH_FUNC(0x02385ED4, void, self, amount);
    if (amount == 0) {
        return;
    }
    if (self->mCount <= 0) {
        return;
    }
    self->mCount = self->mCount.get() - 1;
}

VERIFY(0x02385ED4, decrementCounter_02385ED4);
