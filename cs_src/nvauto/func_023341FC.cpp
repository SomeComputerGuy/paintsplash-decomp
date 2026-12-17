#include "paintsplash.h"

static s32 func_023341FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023341FC, s32, arg0);
    s32 var_r31;

    var_r31 = 0;
    if ((s32)gabi::load<u8>(gabi::call<s32>(0x0231CDE0, arg0) + 0x1D7) == 0 && !(0x10001 & gabi::load<s32>(gabi::call<s32>(0x0231FED4, arg0) + 4)) && gabi::call<s32>(0x02337A7C, gabi::call<s32>(0x023225B4, arg0)) == 1) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x023341FC, func_023341FC);
