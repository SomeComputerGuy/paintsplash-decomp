#include "paintsplash.h"

static s32 func_022CF334(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022CF334, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = 0;
    if (arg1 != 0 && (s32)gabi::load<u8>(arg1) == 0x2A) {
        var_r31 = 1;
        gabi::call<void>(0x02748F40, arg1, 0x10032700);
    }
    return var_r31;
}

VERIFY(0x022CF334, func_022CF334);
