#include "paintsplash.h"

static s32 func_022AB168(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AB168, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3_2 = gabi::call<s32>(0x02267BF0, arg0, 0x1002D9E4);
    if (temp_r3_2 != 0) {
        return gabi::call<s32>(0x022AD574, temp_r3_2);
    }
    temp_r3 = gabi::call<s32>(0x02267BF0, arg0, 0x1002D9F0);
    if (temp_r3 != 0) {
        return gabi::call<s32>(0x022A6E14, temp_r3);
    }
    return 0;
}

VERIFY(0x022AB168, func_022AB168);
