#include "paintsplash.h"
#include "g_globals.h"

static void func_02567388(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02567388, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x022ECBA0, (s32)g_100B5F00.get(), temp_r30, temp_r31, gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get()));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02567388, func_02567388);
