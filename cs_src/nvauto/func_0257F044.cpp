#include "paintsplash.h"
#include "g_globals.h"

static void func_0257F044(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257F044, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0231F5CC, temp_r3, arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257F044, func_0257F044);
