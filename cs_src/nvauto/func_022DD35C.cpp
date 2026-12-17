#include "paintsplash.h"

static s32 func_022DD35C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022DD35C, s32, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021EFA94, arg2, arg3);
    if (temp_r3 == 0 || arg1 < 0 || arg1 >= gabi::load<s32>(temp_r3 + 8)) {
        return 0;
    }
    return gabi::load<s32>(arg1 * 0x6C + gabi::load<s32>(temp_r3 + 4));
}

VERIFY(0x022DD35C, func_022DD35C);
