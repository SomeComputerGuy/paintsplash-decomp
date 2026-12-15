#include "paintsplash.h"

static void chainCallsWithArgument_02577C70(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02577C70, void, self, argument);
    u32 firstResult = gabi::call<u32>(0x0226DBCCu, argument);
    u32 secondResult = gabi::call<u32>(0x023141F0u, firstResult);
    gabi::call<void>(0x0211E278u, self, secondResult);
}
VERIFY(0x02577C70, chainCallsWithArgument_02577C70);
