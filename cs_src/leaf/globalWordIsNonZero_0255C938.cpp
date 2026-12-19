#include "paintsplash.h"
#include "g_globals.h"

static u32 globalWordIsNonZero_0255C938()
{
    PAINTSPLASH_FUNC(0x0255C938, u32);
    return g_10159700.get() != 0u ? 1u : 0u;
}

VERIFY(0x0255C938, globalWordIsNonZero_0255C938);
