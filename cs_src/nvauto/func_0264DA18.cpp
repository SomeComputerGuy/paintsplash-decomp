#include "paintsplash.h"
#include "g_globals.h"

static void func_0264DA18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264DA18, void, arg0);
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x0211B258, (s32)g_100B5F3C.get(), (s32)g_100B6178.get(), 0, 1); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0 + 8, sp8); gabi::store<u32>(arg0 + 0xC, spC);
}

VERIFY(0x0264DA18, func_0264DA18);
