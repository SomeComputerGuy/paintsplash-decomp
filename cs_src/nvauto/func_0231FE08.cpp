#include "paintsplash.h"

static s32 func_0231FE08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231FE08, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::load<s32>(arg0 + 0x980) & 1 && gabi::call<s32>(0x02337B70, arg0 + 0xD18) == 1 && !(gabi::load<u32>(arg0 + 0x97C) >> 2 & 1) && gabi::call<s32>(0x0231FD88, arg0, arg1) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x0231FE08, func_0231FE08);
