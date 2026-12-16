#include "paintsplash.h"

static void func_0224512C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224512C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02322A2C, gabi::load<s32>(0x100B5EF0u), 0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02244F6C, arg0, temp_r3);
    }
}

VERIFY(0x0224512C, func_0224512C);
