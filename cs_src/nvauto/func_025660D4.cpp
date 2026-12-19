#include "paintsplash.h"
#include "g_globals.h"

static void func_025660D4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025660D4, void, arg0, arg1, arg2);
    s32 temp_r0;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    temp_r0 = gabi::load<s32>(temp_r3 + 0xB58);
    if (arg1 != 0) {
        gabi::store<s32>(temp_r3 + 0xB58, temp_r0 | arg2);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::store<s32>(temp_r3 + 0xB58, temp_r0 & ~arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025660D4, func_025660D4);
