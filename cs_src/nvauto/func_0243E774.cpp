#include "paintsplash.h"

static void func_0243E774(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243E774, void, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025DECFC, gabi::load<s32>(arg0));
    gabi::call<s32>(0x02342508, gabi::call<s32>(0x02342998, arg1, gabi::load<s32>(arg0), 1), 0, temp_r31, 0, 0x10047B89);
}

VERIFY(0x0243E774, func_0243E774);
