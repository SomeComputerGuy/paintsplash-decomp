#include "paintsplash.h"
#include "g_globals.h"

static void func_02545214()
{
    PAINTSPLASH_FUNC(0x02545214, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x023E0ED8);
}

VERIFY(0x02545214, func_02545214);
