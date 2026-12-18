#include "paintsplash.h"

static s32 func_02007A74(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02007A74, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02006A58);
    if (var_r3 == 0) {
        temp_r3 = gabi::call<s32>(0x0209E3CC);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x10C), temp_r3, 0x10001D54);
        }
        return 0;
    }
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x020078EC, var_r3, arg1, arg2, arg0);
    }
    return var_r3;
}

VERIFY(0x02007A74, func_02007A74);
