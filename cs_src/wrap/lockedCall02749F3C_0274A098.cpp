#include "paintsplash.h"

static u32 lockedCall02749F3C_0274A098(u32 argument)
{
    PAINTSPLASH_FUNC(0x0274A098, u32, argument);
    gabi::call<void>(0x0274E528);
    gabi::call<void>(0xC0004820, argument);
    u32 result = gabi::call<u32>(0x02749F3C, argument);
    gabi::call<void>(0xC0004828, result);
    gabi::call<void>(0x0274E53C);
    return result;
}

VERIFY(0x0274A098, lockedCall02749F3C_0274A098);
