#include "paintsplash.h"

static void func_0225DF18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225DF18, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0225C7F0, arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0225CE48, arg0);
    }
    gabi::call<s32>(0x0225D08C, arg0);
    gabi::call<s32>(0x0225DDD8, arg0);
    if (gabi::call<s32>(0x0225A624, arg0) != 0 && temp_r3 == 0) {
        gabi::call<s32>(0x0225CE48, arg0);
    }
    if (gabi::call<s32>(0x0225DE50, arg0) != 0) {
        gabi::call<s32>(0x0225DEB8, arg0);
    }
}

VERIFY(0x0225DF18, func_0225DF18);
