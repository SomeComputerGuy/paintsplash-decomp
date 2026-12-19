#include "paintsplash.h"
#include "Class_022B7760.h"
#include "g_globals.h"

static void func_022B7760(Class_022B7760* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022B7760, void, arg0, arg1, arg2);
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    gabi::store<s32>(gabi::ea(arg0) + 0x30, 9);
    temp_ret = gabi::call<s32>(0x0211B258, (s32)g_100B5F3C.get(), arg1, 0, arg2); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(gabi::ea(arg0) + 0x28, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x2C, spC);
    gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x38, arg1);
}

VERIFY(0x022B7760, func_022B7760);
