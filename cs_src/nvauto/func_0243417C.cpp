#include "paintsplash.h"

static void func_0243417C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243417C, void, arg0, arg1, arg2);
    s32 temp_r3;

    if (gabi::load<s32>(arg2 + 0x10) != 0) {
        gabi::call<s32>(0x0243364C, arg0);
    }
    temp_r3 = gabi::call<s32>(0x02433654, arg0);
    gabi::store<s32>(arg2 + 0x10, temp_r3);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02432414, gabi::load<s32>(arg0 + 0x20), temp_r3, gabi::load<s32>(arg2 + 4), gabi::load<s32>(arg2 + 0xC));
    }
}

VERIFY(0x0243417C, func_0243417C);
