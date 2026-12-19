#include "paintsplash.h"
#include "g_globals.h"

static u32 countMatching02475008()
{
    PAINTSPLASH_FUNC(0x02475008, u32);
    u32 base = g_100B5F54.get() + 0x118u;
    u32 count = 0;
    for (u32 index = 0; index < 99; index++) {
        u32 element = gabi::call<u32>(0x02210988, base, index);
        if (gabi::load<u16>(element) != 0)
            count++;
    }
    u32 manager = g_100B5F3C.get();
    u32 result = gabi::call<u32>(0x0211CF98, manager);
    gabi::store<u32>(result + 0x14u, 1);
    return count;
}

VERIFY(0x02475008, countMatching02475008);
