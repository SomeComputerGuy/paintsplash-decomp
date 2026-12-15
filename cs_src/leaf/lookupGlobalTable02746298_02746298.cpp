#include "paintsplash.h"

static u32 lookupGlobalTable02746298(u32 index)
{
    PAINTSPLASH_FUNC(0x02746298, u32, index);
    if (index < 1u) {
        return 0;
    }
    if (index > 13u) {
        return 0;
    }
    return gabi::load<u32>(0x100B2930u + ((index << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02746298, lookupGlobalTable02746298);
