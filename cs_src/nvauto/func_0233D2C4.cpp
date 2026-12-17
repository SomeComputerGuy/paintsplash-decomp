#include "paintsplash.h"

static void func_0233D2C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0233D2C4, void, arg0, arg1, arg2, arg3);
    s32 temp_r10;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02343830, 0, arg0, arg1, arg2, arg3);
    temp_r10 = gabi::load<s32>(arg0 + 0x38);
    gabi::store<s32>(temp_r3 + temp_r10, 0);
    gabi::store<s32>(temp_r3 + temp_r10 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x2C)) == 0) {
        gabi::store<s32>(arg0 + 0x30, temp_r3);
        gabi::store<s32>(arg0 + 0x34, temp_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0x34) + gabi::load<s32>(arg0 + 0x38) + 4, temp_r3);
    gabi::store<s32>(temp_r3 + gabi::load<s32>(arg0 + 0x38), gabi::load<s32>(gabi::load<u32>(arg0 + 0x2C)));
    gabi::store<s32>(arg0 + 0x34, temp_r3);
}

VERIFY(0x0233D2C4, func_0233D2C4);
