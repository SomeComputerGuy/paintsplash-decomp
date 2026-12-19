#include "paintsplash.h"
#include "g_globals.h"

static void func_0230C8D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C8D0, void, arg0, arg1);
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    gabi::call<void>(0x0230C0B4, arg0);
    temp_ret = gabi::call<s32>(0x0211B258, (s32)g_100B5F3C.get(), arg1, 0, 1); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0 + 0x78, sp8); gabi::store<u32>(arg0 + 0x7C, spC);
}

VERIFY(0x0230C8D0, func_0230C8D0);
