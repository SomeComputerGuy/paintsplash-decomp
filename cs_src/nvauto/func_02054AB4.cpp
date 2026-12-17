#include "paintsplash.h"

static void func_02054AB4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02054AB4, void, arg0, arg1, arg2);
    s32 var_r3;

    var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(0x100B3334u), 0x1C);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x020FE404, var_r3, gabi::load<s32>(arg0 + 0x48));
    }
    gabi::store<s32>(arg0 + 0x48, var_r3);
    if (var_r3 != 0) {
        gabi::store<s8>(var_r3 + 4, (s8)arg1);
        gabi::store<s8>(gabi::load<s32>(arg0 + 0x48) + 5, (s8)arg2);
    }
}

VERIFY(0x02054AB4, func_02054AB4);
