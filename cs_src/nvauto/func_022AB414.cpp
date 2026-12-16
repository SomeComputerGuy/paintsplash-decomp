#include "paintsplash.h"

static void func_022AB414(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AB414, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022AB308);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022A3570, temp_r3, gabi::call<s32>(0x0226DBCC, arg0));
    }
}

VERIFY(0x022AB414, func_022AB414);
