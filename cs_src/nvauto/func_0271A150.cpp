#include "paintsplash.h"

static s32 func_0271A150(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0271A150, s32, arg0, arg1);
    s32 temp_r31;

    if (arg1 == 0 || ((temp_r31 = gabi::load<s32>(arg1 + 0x4C)), temp_r31 == 0 != 0) || gabi::call<s32>(0x0270A7A0, arg0, 0, 0x100) != 0) {
        return 0;
    }
    return gabi::call<s32>(0x0272A6C4, temp_r31, arg0);
}

VERIFY(0x0271A150, func_0271A150);
