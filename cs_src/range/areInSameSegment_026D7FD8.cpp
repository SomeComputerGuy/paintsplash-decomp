#include "paintsplash.h"

static u32 areInSameSegment_026D7FD8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026D7FD8, u32, first, second);
    u32 firstLimit = (second + 0x20000000u - 1) & 0xE0000000u;
    u32 secondLimit = (first + 0x20000000u - 1) & 0xE0000000u;
    if (first > firstLimit) {
        return 0;
    }
    if (second > secondLimit) {
        return 0;
    }
    return 1;
}

VERIFY(0x026D7FD8, areInSameSegment_026D7FD8);
