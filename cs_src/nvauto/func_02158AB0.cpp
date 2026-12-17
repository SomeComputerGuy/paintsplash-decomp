#include "paintsplash.h"

static void func_02158AB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02158AB0, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x1F8));
    gabi::call<s32>(0x02160068, temp_r3, arg1, 0);
    gabi::call<s32>(0x021649BC, temp_r3, arg1, arg2, arg3, arg4);
    gabi::call<s32>(0x02136CC4, arg2, arg3, arg4);
}

VERIFY(0x02158AB0, func_02158AB0);
