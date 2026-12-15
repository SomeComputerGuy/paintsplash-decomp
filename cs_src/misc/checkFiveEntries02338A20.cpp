#include "paintsplash.h"

struct Entries02338A20 {
    be<u32> mEntries[5];
};

static u32 checkFiveEntries02338A20(Entries02338A20* self)
{
    PAINTSPLASH_FUNC(0x02338A20, u32, self);
    for (u32 i = 0; i < 5; i++) {
        u32 entry = self->mEntries[i];
        if ((s32)entry != 0) {
            if ((s32)gabi::call<u32>(0x0233A9A8, entry) == 0)
                return 0;
        }
    }
    return 1;
}

VERIFY(0x02338A20, checkFiveEntries02338A20);
