#include "paintsplash.h"

static void callWithTransformed_0227D894(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0227D894, void, self, argument);
    u32 result = gabi::call<u32>(0x02265704, argument);
    gabi::call<void>(0x0227C5F4, self, argument, result, 0u);
}

VERIFY(0x0227D894, callWithTransformed_0227D894);
