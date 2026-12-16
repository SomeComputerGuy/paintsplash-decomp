#include "paintsplash.h"

static u32 largerOf026489E8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026489E8, u32, first, second);
    if ((s32)second > (s32)first) return second;
    return first;
}

VERIFY(0x026489E8, largerOf026489E8);
