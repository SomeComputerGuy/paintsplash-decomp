#include "paintsplash.h"
#include "g_globals.h"

static void func_02592754()
{
    PAINTSPLASH_FUNC(0x02592754, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0265E8E0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02642BF8, gabi::call<s32>(0x02658BDC, temp_r31));
}

VERIFY(0x02592754, func_02592754);
