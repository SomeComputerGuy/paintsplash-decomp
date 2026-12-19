#include "paintsplash.h"
#include "g_globals.h"

static void func_025636F8()
{
    PAINTSPLASH_FUNC(0x025636F8, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<s32>(0x022E10E4, 0);
    gabi::store<s32>(temp_r31 + 0x14, 1);
}

VERIFY(0x025636F8, func_025636F8);
