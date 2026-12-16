#include "paintsplash.h"

static void func_02643C80(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02643C80, void, arg0, arg1, arg2);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x02643BC8, arg0, arg1);
    gabi::call<s32>(0x02643BBC, arg0, temp_r30, gabi::call<s32>(0x02643BC8, arg0, arg2));
}

VERIFY(0x02643C80, func_02643C80);
