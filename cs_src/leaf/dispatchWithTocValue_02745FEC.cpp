#include "paintsplash.h"

static u32 dispatchWithTocValue_02745FEC(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x02745FEC, u32, first, second, third, fourth);
    u32 tocValue = 0u;
    if (first == 0u) {
        tocValue = gabi::load<u32>(gabi::cpu->r[13] + 0xFFFF8114u);
    }
    return gabi::call<u32>(0x02745E80, first, second, third, tocValue, 0u, fourth, 0u, 0u, 0u, 0u, 0u);
}

VERIFY(0x02745FEC, dispatchWithTocValue_02745FEC);
