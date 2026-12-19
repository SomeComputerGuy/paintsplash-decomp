#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 clearFlagWordsIfSet_025376A4()
{
    PAINTSPLASH_FUNC(0x025376A4, u32);
    u32 context = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(context + 0x14u, 1u);
    if (g_10154438.get() == 0) {
        return 0;
    }
    gabi::store<u32>(0x10154428u, 0u);
    gabi::store<u32>(0x1015442Cu, 0u);
    gabi::store<u32>(0x10154438u, 0u);
    gabi::store<u32>(0x1015443Cu, 0u);
    return 1;
}

VERIFY(0x025376A4, clearFlagWordsIfSet_025376A4);
