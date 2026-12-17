#include "paintsplash.h"

static void func_025BBD18(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025BBD18, void, arg0, arg1, arg2, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02215FB8, arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x025BB9E0, arg0, temp_r3, arg2, farg0);
    }
}

VERIFY(0x025BBD18, func_025BBD18);
