#include "paintsplash.h"

static u32 invoke02270824WithZeroArgs_02259BF8(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02259BF8, u32, self, arg);
    return gabi::call<u32>(0x02270824, self, arg, 0u, 0u);
}

VERIFY(0x02259BF8, invoke02270824WithZeroArgs_02259BF8);
