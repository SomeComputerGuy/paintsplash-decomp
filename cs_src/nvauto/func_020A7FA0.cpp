#include "paintsplash.h"
#include "g_globals.h"

static void func_020A7FA0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020A7FA0, void, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r9;
    u32 temp_r12;
    s32 spC;
    s32 sp8;

    gabi::call<void>(0xC0004650, (s32)g_100B5F3C.get() + 0x1E4, arg1);
    temp_r9 = arg2 * 0xC; temp_r0 = gabi::load<s32>(arg1 + 0x18);
    temp_r12 = (u32)(temp_r9 + temp_r0); sp8 = gabi::load<s32>(temp_r9 + temp_r0);
    spC = gabi::load<s32>(temp_r12 + 4); temp_r0_2 = gabi::load<s32>(temp_r12 + 8);
    gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x1E4);
    gabi::store<s32>(arg0, sp8); gabi::store<s32>(arg0 + 4, spC); gabi::store<s32>(arg0 + 8, temp_r0_2);
}

VERIFY(0x020A7FA0, func_020A7FA0);
