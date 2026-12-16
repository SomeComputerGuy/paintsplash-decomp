#include "paintsplash.h"

static u8 func_023E0414(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E0414, u8, arg0);
    u8 var_r31;

    var_r31 = 1u;
    if (gabi::call<s32>(0x023E02EC, arg0) == 0 && gabi::call<s32>(0x023E039C, arg0) == 0) {
        var_r31 = 0u;
    }
    return var_r31;
}

VERIFY(0x023E0414, func_023E0414);
