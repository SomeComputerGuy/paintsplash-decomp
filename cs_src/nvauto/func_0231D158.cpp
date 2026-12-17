#include "paintsplash.h"

static void func_0231D158(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231D158, void, arg0);
    gabi::call<s32>(0x02337768, arg0 + 0xD18, arg0);
    gabi::call<s32>(0x0231B9B4, arg0);
    gabi::call<s32>(0x0231BA3C, arg0);
    gabi::call<s32>(0x0231BE20, arg0);
    gabi::call<s32>(0x0231BEB8, arg0);
    gabi::call<s32>(0x0231C094, arg0);
    gabi::call<s32>(0x0231C31C, arg0);
    gabi::call<s32>(0x0231C568, gabi::call<s32>(0x0231C504, arg0));
    gabi::call<s32>(0x0231C848, arg0);
    gabi::call<s32>(0x0231C988, arg0);
    gabi::call<s32>(0x0225FA54, arg0);
    gabi::call<s32>(0x0231CAB4, arg0);
    gabi::call<s32>(0x0231CDE8, arg0);
    gabi::call<s32>(0x0231CFA4, arg0);
    gabi::call<s32>(0x0231D0C0, gabi::call<s32>(0x0231D020, arg0));
}

VERIFY(0x0231D158, func_0231D158);
