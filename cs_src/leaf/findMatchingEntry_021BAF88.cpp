#include "paintsplash.h"

struct EntryList021BAF88 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[27];
};

PAINTSPLASH_OFFSET(EntryList021BAF88, mEntries, 0x18);

static s32 findMatchingEntry_021BAF88(EntryList021BAF88* self)
{
    PAINTSPLASH_FUNC(0x021BAF88, s32, self);
    for (u32 index = 0; index < 27u; index++) {
        u32 entry = self->mEntries[index];
        if (entry == 0) {
            continue;
        }
        u32 object = gabi::call<u32>(0x021348B0u, entry);
        if (gabi::call<u32>(0x021B25D0u, object) != 0) {
            continue;
        }
        if (gabi::call<u32>(0x021B362Cu, object) != 0) {
            return 1;
        }
        if (gabi::call<u32>(0x021B3704u, object) != 0) {
            return 1;
        }
        if (gabi::call<u32>(0x021B175Cu, object) != 0) {
            return 1;
        }
        if (gabi::call<u32>(0x021B37DCu, object) != 0) {
            return 1;
        }
        if (gabi::call<u32>(0x021B3818u, object) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x021BAF88, findMatchingEntry_021BAF88);
