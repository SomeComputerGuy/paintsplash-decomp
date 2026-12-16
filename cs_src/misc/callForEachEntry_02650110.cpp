#include "paintsplash.h"

struct ArrayHolder02650110 {
    u8 _pad0x1658[0x1658];
    be<u32> mEntries[33];
};

PAINTSPLASH_OFFSET(ArrayHolder02650110, mEntries, 0x1658);

static void callForEachEntry_02650110(ArrayHolder02650110* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02650110, void, self, argument);
    for (u32 index = 0; index < 33; index++) {
        u32 entry = self->mEntries[index].get();
        if (entry)
            gabi::call<void>(0x0263B4E0, entry, argument);
    }
}

VERIFY(0x02650110, callForEachEntry_02650110);
