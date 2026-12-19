#include "paintsplash.h"
#include "g_globals.h"

static void func_025502A4()
{
    PAINTSPLASH_FUNC(0x025502A4, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 0);
    if (gabi::call<s32>(0x02258288) != 0 && gabi::call<s32>(0x0225837C) != 0 && gabi::call<s32>(0x02258480) != 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x025502A4, func_025502A4);
