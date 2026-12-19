#include "paintsplash.h"
#include "g_globals.h"

static u32 isGlobalEnabled_023DCFFC()
{
    PAINTSPLASH_FUNC(0x023DCFFC, u32);
    return gabi::load<u8>(g_100B5ECC.get()) != 0 && g_100B59B6.get() != 0;
}

VERIFY(0x023DCFFC, isGlobalEnabled_023DCFFC);
