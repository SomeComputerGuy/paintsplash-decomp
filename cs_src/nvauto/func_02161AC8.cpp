#include "paintsplash.h"
#include "Class_02161AC8.h"
#include "g_globals.h"

static void func_02161AC8(Class_02161AC8* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02161AC8, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    gabi::call<void>(0x021302F0, gabi::ea(arg0));
    gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x5748, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, arg5); gabi::store<s32>(gabi::ea(arg0) + 0x40, arg4); gabi::store<s32>(gabi::ea(arg0) + 0x1C, arg2); gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x581C, 5);
    temp_ret = gabi::call<s32>(0x0216B480, (s32)g_100B5F4C.get(), arg3); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(gabi::ea(arg0) + 0x28, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x2C, spC);
    gabi::call<void>(0x0215FD40, gabi::ea(arg0));
    arg0->field_0x18 = 1;
}

VERIFY(0x02161AC8, func_02161AC8);
