#include "paintsplash.h"

static u32 tryInitPair_026B8648(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x026B8648, u32, first, second, third, fourth);
    u32 result = 0;
    if (gabi::call<u32>(0x026B8438, first, second, third, fourth) != 0 && gabi::call<u32>(0x026B8540, first, second, third, fourth) != 0) {
        result = 1;
    }
    return result & 0xFFu;
}

VERIFY(0x026B8648, tryInitPair_026B8648);
