#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void writeFixedGlobals_023F0A80()
{
    PAINTSPLASH_FUNC(0x023F0A80, void);
    gabi::store<u32>(0x101306C8u, 0x1012E6FCu);
    gabi::store<u32>(0x101306CCu, 0x3Au);
    gabi::store<u32>(0x1012E6F8u, 0u);
}

VERIFY(0x023F0A80, writeFixedGlobals_023F0A80);
