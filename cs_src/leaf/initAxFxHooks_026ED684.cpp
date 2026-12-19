#include "paintsplash.h"
#include "g_globals.h"

static u32 initAxFxHooks_026ED684(u32 unused, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026ED684, u32, unused, first, second);
    gabi::call<void>(0xC0004DC8u, first, second);
    g_1018784C = 0u;
    return g_10187850.get();
}

VERIFY(0x026ED684, initAxFxHooks_026ED684);
