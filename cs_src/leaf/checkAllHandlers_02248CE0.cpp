#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02248CE0);

static u32 checkAllHandlers_02248CE0(u32 unusedArgR3, Object02248CE0* arg)
{
    PAINTSPLASH_FUNC(0x02248CE0, u32, unusedArgR3, arg);
    (void)unusedArgR3;
    if (gabi::call<u32>(0x0226DBCC, arg) == 0u) return 0;
    u32 found = gabi::call<u32>(0x0226DBCC, arg);
    if (gabi::call<u32>(0x022EC0D4, found) == 0u) return 0;
    found = gabi::call<u32>(0x0226DBCC, arg);
    if (gabi::call<u32>(0x0225D498, found) == 0u) return 0;
    found = gabi::call<u32>(0x0226DBCC, arg);
    if (gabi::call<u32>(0x0225A580, found) == 0u) return 1;
    return 0;
}

VERIFY(0x02248CE0, checkAllHandlers_02248CE0);
