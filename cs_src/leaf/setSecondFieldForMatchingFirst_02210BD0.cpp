#include "paintsplash.h"

struct Entry02210BD0 {
    be<s16> mValue;
    be<u16> mFlag;
};

struct Table02210BD0 {
    Entry02210BD0 mEntries[64];
};

static void setSecondFieldForMatchingFirst02210BD0(Table02210BD0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02210BD0, void, self, value);
    u32 remaining = sizeof(Table02210BD0) / sizeof(Entry02210BD0), index = 0u;
    for (;;) {
        if ((u32)(s32)self->mEntries[index].mValue == value) {
            self->mEntries[index].mFlag = 2u;
            return;
        }
        index++; if (--remaining == 0u) return;
    }
}

VERIFY(0x02210BD0, setSecondFieldForMatchingFirst02210BD0);
