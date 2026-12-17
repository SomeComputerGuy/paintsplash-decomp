#include "paintsplash.h"

static void func_0274A108(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0274A108, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0274E528);
    gabi::call<void>(0xC0004820);
    if (temp_r31 != 0) {
        gabi::call<void>(0x02749C2C, temp_r31);
    }
    gabi::call<void>(0xC0004828);
    gabi::call<void>(0x0274E53C);
}

VERIFY(0x0274A108, func_0274A108);
