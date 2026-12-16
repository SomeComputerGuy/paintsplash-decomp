#include "paintsplash.h"

static void initVec3OrAlloc_022AD590(u32 destAddress)
{
    PAINTSPLASH_FUNC(0x022AD590, void, destAddress);
    u32 dest = destAddress;
    if (dest == 0u) {
        dest = gabi::call<u32>(0x02413DACu, 0xCu);
        if (dest == 0u) return;
    }
    gabi::store<f32>(dest, gabi::load<f32>(0x1002DA48u)), gabi::store<f32>(dest + 8u, gabi::load<f32>(0x1002DA48u)), gabi::store<f32>(dest + 4u, gabi::load<f32>(0x1002DA48u));
}

VERIFY(0x022AD590, initVec3OrAlloc_022AD590);
