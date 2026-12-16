#include "paintsplash.h"

static void func_0259188C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0259188C, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0263FBE8, temp_r3, arg1, arg2);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0259188C, func_0259188C);
