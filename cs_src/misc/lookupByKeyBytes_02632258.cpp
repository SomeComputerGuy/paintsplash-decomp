#include "paintsplash.h"

static u32 lookupByKeyBytes_02632258(u32 argument3, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02632258, u32, argument3, argument4, argument5);
    u32 found = gabi::call<u32>(0x02630598, argument3, argument4);
    if (found == 0) {
        return 0;
    }
    u32 base = gabi::load<u32>(gabi::load<u32>(found + 0x78u)); u32 rotated = ((argument5 << 8) | (argument5 >> 24)) & 0xFFFFFF00u;
    return gabi::call<u32>(0x023523C4, base + rotated);
}

VERIFY(0x02632258, lookupByKeyBytes_02632258);
