#include "paintsplash.h"
#include "g_globals.h"

static void func_02571DA0()
{
    PAINTSPLASH_FUNC(0x02571DA0, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0243BEAC, (s32)g_100B5EDC.get());
}

VERIFY(0x02571DA0, func_02571DA0);
