#include "paintsplash.h"

static u32 runInitCalls_024128F8(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x024128F8, u32, self, argument);
    gabi::call<u32>(0x0267B000);
    gabi::call<u32>(0x025DBBCC, self, argument);
    gabi::call<u32>(0x025DD618);
    gabi::call<u32>(0x025DD67C);
    return 0;
}

VERIFY(0x024128F8, runInitCalls_024128F8);
