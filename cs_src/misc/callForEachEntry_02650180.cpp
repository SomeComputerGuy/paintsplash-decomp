#include "paintsplash.h"

struct ArrayHolder02650180 {
    u8 _pad0x1658[0x1658];
    be<u32> mEntries[33];
};

PAINTSPLASH_OFFSET(ArrayHolder02650180, mEntries, 0x1658);

static void callForEachEntry_02650180(ArrayHolder02650180* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02650180, void, self, argument);
    for (u32 index = 0; index < 33; index++) {
        u32 entry = self->mEntries[index].get();
        if (entry)
            gabi::call<void>(0x0263B4E8, entry, argument);
    }
}

VERIFY(0x02650180, callForEachEntry_02650180);
