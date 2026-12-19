#include "paintsplash.h"
#include "g_globals.h"

static void markAndApply02475DA8()
{
    PAINTSPLASH_FUNC(0x02475DA8, void);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u); u32 target = g_100B5F54.get() + 0x3E4u;
    if (target == g_100B5F54.get() + 0x3E4u) {
        gabi::call<void>(0x022150B0, target);
    }
}

VERIFY(0x02475DA8, markAndApply02475DA8);
