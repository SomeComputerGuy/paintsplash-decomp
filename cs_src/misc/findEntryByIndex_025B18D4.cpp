#include "paintsplash.h"

struct Object025B18D4 {
    u8 _pad0x738[0x738];
    be<u32> mField0x738;
};

PAINTSPLASH_OFFSET(Object025B18D4, mField0x738, 0x738);

static u32 findEntryByIndex_025B18D4(Object025B18D4* self, u32 rawIndex)
{
    PAINTSPLASH_FUNC(0x025B18D4, u32, self, rawIndex);
    u32 rotated = ((rawIndex << 3) | (rawIndex >> 29)) & 0xFFFFFFF8u;
    u32 entry = gabi::ea(self) + 0x8u + self->mField0x738 * 0x170u + rotated;
    u32 found = gabi::call<u32>(0x02414A40, entry);
    if (found == 0u) {
        return 1u;
    }
    u32 second = gabi::call<u32>(0x025DA3F8, found);
    return second == 0u ? 0u : 1u;
}

VERIFY(0x025B18D4, findEntryByIndex_025B18D4);
