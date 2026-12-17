#include "paintsplash.h"

static s32 func_0200E4A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0200E4A4, s32, arg0, arg1, arg2);
    s32 temp_r3;

    if (arg1 == 0 || (gabi::store<s32>(arg0, arg1), (temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1A4), arg1, arg2, 2)), gabi::store<s32>(arg0 + 4, temp_r3), temp_r3 == 0 != 0)) {
        return -1;
    }
    gabi::call<void>(0x0200E3A4, arg0);
    return 0;
}

VERIFY(0x0200E4A4, func_0200E4A4);
