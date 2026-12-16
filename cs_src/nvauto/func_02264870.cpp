#include "paintsplash.h"

static void func_02264870(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02264870, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021EEE30, arg2);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0226F7F0, arg0 + 0x67C, arg1, temp_r3, arg3);
    }
}

VERIFY(0x02264870, func_02264870);
