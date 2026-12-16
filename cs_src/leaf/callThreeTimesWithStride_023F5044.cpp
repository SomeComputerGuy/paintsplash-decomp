#include "paintsplash.h"

static u32 callThreeTimesWithStride_023F5044(u32 value)
{
    PAINTSPLASH_FUNC(0x023F5044, u32, value);
    u32 result = value, remaining = 3u, stride = 0x6144Cu;
    do {
        gabi::call<void>(0x023F13E0u, result);
        remaining--;
        result += stride;
    } while (remaining);
    return result;
}

VERIFY(0x023F5044, callThreeTimesWithStride_023F5044);
