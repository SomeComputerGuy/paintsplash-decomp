#include "paintsplash.h"

static void initZeroOrAlloc_022D6F44(u32 destAddress)
{
    PAINTSPLASH_FUNC(0x022D6F44, void, destAddress);
    u32 dest = destAddress;
    if (dest == 0u) {
        dest = gabi::call<u32>(0x02413DACu, 0x10u);
        if (dest == 0u) return;
    }
    gabi::store<u32>(dest + 0x0Cu, 0u), gabi::store<u8>(dest, 0u), gabi::store<u32>(dest + 0x08u, 0u), gabi::store<u32>(dest + 0x04u, 0u);
}

VERIFY(0x022D6F44, initZeroOrAlloc_022D6F44);
