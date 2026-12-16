#include "paintsplash.h"

static u8 func_0228C360(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228C360, u8, arg0);
    u8 var_r31;

    var_r31 = 0u;
    if (arg0 != 0 && !(0x112000 & gabi::load<s32>(gabi::call<s32>(0x02261E6C, arg0) + 0x18))) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x0228C360, func_0228C360);
