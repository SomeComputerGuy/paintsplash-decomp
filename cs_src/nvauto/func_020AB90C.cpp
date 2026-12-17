#include "paintsplash.h"

static s32 func_020AB90C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AB90C, s32, arg0, arg1);
    if (arg1 == 0) {
        return -1;
    }
    gabi::call<s32>(0x020AB90C, arg0, gabi::load<s32>(arg1 + 4));
    gabi::call<s32>(0x020AB90C, arg0, gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), arg1);
    gabi::store<s32>(arg0 + 0x20, gabi::load<s32>(arg0 + 0x20) - 1);
    return 0;
}

VERIFY(0x020AB90C, func_020AB90C);
