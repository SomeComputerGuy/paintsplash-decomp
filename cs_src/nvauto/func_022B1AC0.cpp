#include "paintsplash.h"

static s32 func_022B1AC0()
{
    PAINTSPLASH_FUNC(0x022B1AC0, s32);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x022ED788, gabi::load<s32>(0x100B5F00u)) != 0) {
        var_r31 = 0x1002E990;
    }
    return var_r31;
}

VERIFY(0x022B1AC0, func_022B1AC0);
