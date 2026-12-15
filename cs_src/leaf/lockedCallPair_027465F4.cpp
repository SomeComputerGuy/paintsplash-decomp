#include "paintsplash.h"

static u32 lockedCallPair_027465F4(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x027465F4, u32, arg3, arg4);
    gabi::call<void>(0x0274E528);
    gabi::call<void>(0x02749814, arg4);
    u32 result = gabi::call<u32>(0x0274B1C8, arg3, arg4);
    gabi::call<void>(0x0274983C, arg4);
    return gabi::tail_ptr<u32>(0x0274E53C, result);
}

VERIFY(0x027465F4, lockedCallPair_027465F4);
