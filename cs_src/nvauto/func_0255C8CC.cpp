#include "paintsplash.h"
#include "g_globals.h"

static void func_0255C8CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255C8CC, void, arg0);
    s32 temp_r4;

    temp_r4 = gabi::load<s32>(gabi::call<s32>(0x0226DBCC, arg0) + 0x9A8);
    if (temp_r4 == -1) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x02222754, (s32)g_100B5F58.get(), temp_r4, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255C8CC, func_0255C8CC);
