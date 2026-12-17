#include "paintsplash.h"

static void func_0259390C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0259390C, void, arg0, arg1, arg2);
    s32 temp_r29;

    temp_r29 = gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28) + arg0 * 4 + 0x10);
    if (arg2 != 0) {
        gabi::call<s32>(0x0263FF98, temp_r29, 3, 4);
        return;
    }
    gabi::call<s32>(0x0263FF98, temp_r29, 2, gabi::call<s32>(0x026409F8, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x20), arg1, arg0, 1));
}

VERIFY(0x0259390C, func_0259390C);
