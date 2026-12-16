#include "paintsplash.h"

static s32 func_022C4614(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C4614, s32, arg0);
    s32 var_r12;

    if (gabi::call<s32>(0x025DDDF4) == 0) {
        var_r12 = gabi::load<s32>(arg0 + 0x988);
        if (var_r12 != 0) {
            var_r12 -= 1;
            gabi::store<s32>(arg0 + 0x988, var_r12);
        }
        if (var_r12 == 0) {
            return 0;
        }
        return 1;
    }
    return 1;
}

VERIFY(0x022C4614, func_022C4614);
