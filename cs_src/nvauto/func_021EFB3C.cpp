#include "paintsplash.h"

static void func_021EFB3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021EFB3C, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021EF808, arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x021EFAE0, temp_r3, arg1);
    }
}

VERIFY(0x021EFB3C, func_021EFB3C);
