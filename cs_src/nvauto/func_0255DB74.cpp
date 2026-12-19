#include "paintsplash.h"
#include "g_globals.h"

static void func_0255DB74(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0255DB74, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0255D990, arg0, arg1, arg2);
    if (temp_r3 == -1) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x02222754, (s32)g_100B5F58.get(), temp_r3, arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255DB74, func_0255DB74);
