#include "paintsplash.h"

static s32 func_0233A0B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0233A0B8, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C0)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0233AA58, var_r31, arg1, arg2, arg3, arg4);
        gabi::store<s32>(var_r31 + 0x2B4, 0x10038C1C);
        callRet0 = gabi::call<s32>(0x02339EDC, gabi::load<s32>(gabi::load<u32>(var_r31 + 0x290) + 0xC10));
        gabi::store<s32>(var_r31 + 0x2B8, callRet0);
    }
    return var_r31;
}

VERIFY(0x0233A0B8, func_0233A0B8);
