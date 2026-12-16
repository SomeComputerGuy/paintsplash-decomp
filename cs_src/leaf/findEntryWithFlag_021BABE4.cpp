#include "paintsplash.h"

struct EntryObject021BABE4 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

struct Self021BABE4 {
    u8 _pad0x18[0x18];
    be<u32> mEntries0x18[27];
};

PAINTSPLASH_OFFSET(EntryObject021BABE4, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Self021BABE4, mEntries0x18, 0x18);

static u32 findEntryWithFlag_021BABE4(Self021BABE4* self)
{
    PAINTSPLASH_FUNC(0x021BABE4, u32, self);
    for (u32 i = 0; i < 27u; i++) {
        u32 entryAddress = self->mEntries0x18[i];
        if (entryAddress == 0u) {
            continue;
        }
        u32 queried = gabi::call<u32>(0x021348B0, entryAddress);
        EntryObject021BABE4* entryObject = gabi::at<EntryObject021BABE4>(queried);
        if (gabi::call<u32>(0x021B25D0, queried) != 0u) {
            continue;
        }
        if (((u32)entryObject->mField0x204 & 0x01000000u) != 0u) {
            continue;
        }
        if (gabi::call<u32>(0x021B3704, queried) == 0u) {
            continue;
        }
        return 1u;
    }
    return 0u;
}

VERIFY(0x021BABE4, findEntryWithFlag_021BABE4);
