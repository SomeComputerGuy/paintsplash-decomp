#include "paintsplash.h"

static s32 func_0265399C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265399C, s32, arg0, arg1);
    s32 var_r30;

    var_r30 = 0;
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C)) != 0) {
        var_r30 = gabi::call<s32>(0x02651CF8, arg0, arg1);
    }
    return var_r30;
}

VERIFY(0x0265399C, func_0265399C);
