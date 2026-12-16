#include "paintsplash.h"

static u32 linkObjects_021D8AC4(u32 first, u32 second, u32 shared)
{
    PAINTSPLASH_FUNC(0x021D8AC4, u32, first, second, shared);
    u32 linkedFirst = gabi::call<u32>(0x021D86F8, first, shared);
    u32 linkedSecond = gabi::call<u32>(0x021D86F8, second, shared);
    return gabi::call<u32>(0x021D879C, linkedFirst, linkedSecond, shared);
}

VERIFY(0x021D8AC4, linkObjects_021D8AC4);
