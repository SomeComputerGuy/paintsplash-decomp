#include "paintsplash.h"

struct Resolved021BADE0 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

struct Object021BADE0 {
    u8 _pad0x18[0x18];
    be<u32> mEntry0x18;
};

PAINTSPLASH_OFFSET(Resolved021BADE0, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Object021BADE0, mEntry0x18, 0x18);

static u32 findEntryByFlag021BADE0(Object021BADE0* self)
{
    PAINTSPLASH_FUNC(0x021BADE0, u32, self);
    u32 index = 0u; u32 result = 0u; u32 remaining = 0x1Bu; u32 entryBase = gabi::ea(&self->mEntry0x18);
    while (true) {
        u32 entry = gabi::load<u32>(entryBase + index * 4u);
        if ((s32)entry != 0) {
            u32 resolved = gabi::call<u32>(0x021348B0, entry);
            u32 firstResult = gabi::call<u32>(0x021B25D0, resolved);
            if ((s32)firstResult == 0) {
                u32 masked = gabi::at<Resolved021BADE0>(resolved)->mField0x204 & 0x10000000u;
                if ((s32)masked == 0) {
                    u32 secondResult = gabi::call<u32>(0x021B3854, resolved);
                    if ((s32)secondResult != 0) {
                        result = 1u;
                        break;
                    }
                }
            }
        }
        remaining--;
        if ((s32)remaining == 0) break;
        index++;
    }
    return result;
}

VERIFY(0x021BADE0, findEntryByFlag021BADE0);
