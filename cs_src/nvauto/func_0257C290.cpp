#include "paintsplash.h"
#include "g_globals.h"

static void func_0257C290()
{
    PAINTSPLASH_FUNC(0x0257C290, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0231D034, temp_r31);
}

VERIFY(0x0257C290, func_0257C290);
