#include "paintsplash.h"

struct EntryList021BAA8C {
    u8 _pad0x18[0x18];
    be<u32> mEntries[27];
};

PAINTSPLASH_OFFSET(EntryList021BAA8C, mEntries, 0x18);

static u32 findMatchingEntry_021BAA8C(EntryList021BAA8C* self)
{
    PAINTSPLASH_FUNC(0x021BAA8C, u32, self);
    for (u32 i = 0; i < 27u; i++) {
        u32 entry = self->mEntries[i];
        if (entry == 0u) {
            continue;
        }
        u32 value = gabi::call<u32>(0x021348B0, entry);
        if ((s32)gabi::call<u32>(0x021B25D0, value) != 0) {
            continue;
        }
        if ((s32)gabi::call<u32>(0x021B362C, value) != 0) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x021BAA8C, findMatchingEntry_021BAA8C);
