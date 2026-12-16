#include "paintsplash.h"

static s32 func_0224AC08(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224AC08, s32, arg0, arg1, arg2);
    if (arg2 != 0 && !((u32)gabi::load<s32>(gabi::call<s32>(0x0231B2BC, arg2)) >> 6 & 1) && gabi::call<s32>(0x02337BF8, gabi::call<s32>(0x023225AC, arg2)) == 2) {
        return 1;
    }
    return 0;
}

VERIFY(0x0224AC08, func_0224AC08);
