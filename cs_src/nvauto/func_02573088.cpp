#include "paintsplash.h"
#include "g_globals.h"

static void func_02573088()
{
    PAINTSPLASH_FUNC(0x02573088, void);
    gabi::store<s32>(g_100B5F20.get() + 0x8918, 3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02573088, func_02573088);
