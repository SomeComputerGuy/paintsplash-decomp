#include "paintsplash.h"

static u32 compareU16Arrays_02746394(u32 first, u32 second, u32 count)
{
    PAINTSPLASH_FUNC(0x02746394, u32, first, second, count);
    u32 result = 0;
    while (count != 0u) {
        result = (count--, (u32)((s32)*gabi::at<be<u16>>(first) - (s32)*gabi::at<be<u16>>(second))), first += 2u, second += 2u, (result != 0u ? result : result);
        if (result != 0u)
            return result;
    }
    return result;
}

VERIFY(0x02746394, compareU16Arrays_02746394);
