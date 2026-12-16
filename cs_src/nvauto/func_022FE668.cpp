#include "paintsplash.h"

static u8 func_022FE668(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022FE668, u8, arg0, arg1);
    s32 temp_r3;
    u8 var_r3;

    temp_r3 = gabi::call<s32>(0x022FD3FC, arg0, arg1);
    var_r3 = 0u;
    if (temp_r3 != 0) {
        var_r3 = gabi::load<u8>(temp_r3 + 0xC);
    }
    return var_r3;
}

VERIFY(0x022FE668, func_022FE668);
