#include "paintsplash.h"
#include "Class_025B18D4.h"

static u32 findEntryByIndex_025B18D4(Class_025B18D4* self, u32 rawIndex)
{
    PAINTSPLASH_FUNC(0x025B18D4, u32, self, rawIndex);
    u32 rotated = ((rawIndex << 3) | (rawIndex >> 29)) & 0xFFFFFFF8u;
    u32 entry = gabi::ea(self) + 0x8u + self->field_0x738 * 0x170u + rotated;
    u32 found = gabi::call<u32>(0x02414A40, entry);
    if (found == 0u) {
        return 1u;
    }
    u32 second = gabi::call<u32>(0x025DA3F8, found);
    return second == 0u ? 0u : 1u;
}

VERIFY(0x025B18D4, findEntryByIndex_025B18D4);
