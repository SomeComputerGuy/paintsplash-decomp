#include "paintsplash.h"

static void func_022AB0E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AB0E0, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x02267BF0, arg0, 0x1002D9CC);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022AD564, temp_r3, arg1);
        return;
    }
    temp_r3_2 = gabi::call<s32>(0x02267BF0, arg0, 0x1002D9D8);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x022A6E04, temp_r3_2, arg1);
    }
}

VERIFY(0x022AB0E0, func_022AB0E0);
