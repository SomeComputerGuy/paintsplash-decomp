#include "paintsplash.h"

static void initIfNeeded_02319B60(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x02319B60, void, unused, argument);
    u32 result = gabi::call<u32>(0x02314B90u, argument);
    if (result == 0) return;
    gabi::call<void>(0x023191D4u, 0u, argument, 0u);
}

VERIFY(0x02319B60, initIfNeeded_02319B60);
