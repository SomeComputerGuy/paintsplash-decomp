#include "paintsplash.h"
#include "g_globals.h"

static void func_02545B4C()
{
    PAINTSPLASH_FUNC(0x02545B4C, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x023DDD14, (s32)g_100B5EE8.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31 ^ 1);
}

VERIFY(0x02545B4C, func_02545B4C);
