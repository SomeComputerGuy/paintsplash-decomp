#include "paintsplash.h"

static s32 func_022C51C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C51C8, s32, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02265368, arg0) == 1) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x022C51C8, func_022C51C8);
