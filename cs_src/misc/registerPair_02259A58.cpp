#include "paintsplash.h"

static void registerPair_02259A58(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02259A58, void, self, argument);
    u32 result = gabi::call<u32>(0x021EEEB4, argument);
    gabi::call<void>(0x0226F40C, self, result);
    gabi::call<void>(0x0226F4AC, self, 0u, 0u, 0u);
}

VERIFY(0x02259A58, registerPair_02259A58);
