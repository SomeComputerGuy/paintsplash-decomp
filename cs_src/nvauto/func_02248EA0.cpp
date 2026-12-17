#include "paintsplash.h"

static s32 func_02248EA0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02248EA0, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r30;

    var_r30 = 0;
    if (gabi::call<s32>(0x0231D05C, arg2) == 0 || gabi::load<s32>(gabi::call<s32>(0x0231B2BC, arg2) + 4) & 0x2086) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x02247770, arg0, arg1, arg2);
    if (temp_r3 != 0 && gabi::call<s32>(0x0224674C, arg1) == 0) {
        gabi::call<s32>(0x0228553C, temp_r3);
        gabi::call<s32>(0x02285544, temp_r3);
        gabi::call<s32>(0x0228552C, temp_r3);
        var_r30 = 1;
    }
    return var_r30;
}

VERIFY(0x02248EA0, func_02248EA0);
