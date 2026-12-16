#include "paintsplash.h"

static u32 findAndCall_025E0E60(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x025E0E60, u32, self, other);
    u32 found = gabi::call<u32>(0x025E0DB0, self, other);
    if (found == 0) {
        return 0;
    }
    return gabi::call<u32>(0x025E090C, self, found);
}

VERIFY(0x025E0E60, findAndCall_025E0E60);
