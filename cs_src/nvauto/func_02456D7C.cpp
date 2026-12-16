#include "paintsplash.h"

static s32 func_02456D7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02456D7C, s32, arg0, arg1, arg2, arg3);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02115618, arg0);
    gabi::store<s32>(temp_r3, arg2);
    gabi::store<s32>(temp_r3 + 4, arg3);
    return arg0;
}

VERIFY(0x02456D7C, func_02456D7C);
