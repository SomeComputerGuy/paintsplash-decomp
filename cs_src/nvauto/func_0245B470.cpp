#include "paintsplash.h"
#include "g_globals.h"

static void func_0245B470(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0245B470, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0245B1F4, gabi::call<s32>(0x0211E564, arg0), 4, arg2);
    if (temp_r3 < 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x02222B34, (s32)g_100B5F58.get(), temp_r3, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0245B470, func_0245B470);
