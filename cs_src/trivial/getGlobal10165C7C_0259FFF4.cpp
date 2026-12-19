#include "paintsplash.h"
#include "g_globals.h"

static u32 getGlobal10165C7C_0259FFF4()
{
    PAINTSPLASH_FUNC(0x0259FFF4, u32);
    return g_10165C7C.get();
}

VERIFY(0x0259FFF4, getGlobal10165C7C_0259FFF4);
