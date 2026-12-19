#include "paintsplash.h"
#include "g_globals.h"

static void func_025935C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025935C4, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r30;

    temp_r29 = gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x14);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r30 = gabi::call<s32>(0x02662048, temp_r29, arg0);
    gabi::call<s32>(0x02662738, temp_r29, temp_r30, gabi::call<s32>(0x02662048, temp_r29, arg1));
}

VERIFY(0x025935C4, func_025935C4);
