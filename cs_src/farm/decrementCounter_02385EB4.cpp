#include "paintsplash.h"

struct Counter02385EB4 {
    u8 _pad[0x35C];
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(Counter02385EB4, mCount, 0x35C);

static void decrementCounter_02385EB4(Counter02385EB4* self, s32 amount)
{
    PAINTSPLASH_FUNC(0x02385EB4, void, self, amount);
    if (amount == 0) {
        return;
    }
    if (self->mCount <= 0) {
        return;
    }
    self->mCount = self->mCount.get() - 1;
}

VERIFY(0x02385EB4, decrementCounter_02385EB4);
