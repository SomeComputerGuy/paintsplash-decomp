#include "paintsplash.h"
#include "g_globals.h"

static void func_0257ED20()
{
    PAINTSPLASH_FUNC(0x0257ED20, void);
    if (gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()) != 0) {
        gabi::call<s32>(0x02327E94);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257ED20, func_0257ED20);
