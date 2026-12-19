#include "paintsplash.h"
#include "g_globals.h"

static u32 getSingletonValue_0225E4B0()
{
    PAINTSPLASH_FUNC(0x0225E4B0, u32);
    return gabi::call<u32>(0x02323844, g_100B5EF0.get());
}

VERIFY(0x0225E4B0, getSingletonValue_0225E4B0);
