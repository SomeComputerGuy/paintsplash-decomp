#include "paintsplash.h"
#include "g_globals.h"

static void func_0245B728(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0245B728, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0245B1F4, gabi::call<s32>(0x0211E564, arg0), 4, arg2);
    if (temp_r3 < 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::store<s32>(arg1, gabi::call<s32>(0x02222B10, (s32)g_100B5F58.get(), temp_r3));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0245B728, func_0245B728);
