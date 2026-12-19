#include "paintsplash.h"
#include "g_globals.h"

static void func_02475EA8()
{
    PAINTSPLASH_FUNC(0x02475EA8, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02212524, (s32)g_100B5F54.get());
}

VERIFY(0x02475EA8, func_02475EA8);
