#include "paintsplash.h"
#include "g_globals.h"

static u32 checkGlobalsAndReturnFlag_0258662C()
{
    PAINTSPLASH_FUNC(0x0258662C, u32);
    u32 result = 1u;
    if (gabi::call<u32>(0x02228990) == 0)
        if (gabi::call<u32>(0x022B5A64, g_100B5EEC.get()) == 0)
            result = 0u;
    return result & 0xFFu;
}

VERIFY(0x0258662C, checkGlobalsAndReturnFlag_0258662C);
