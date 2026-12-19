#include "paintsplash.h"
#include "g_globals.h"

static void func_0257B888(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg_sp8)
{
    PAINTSPLASH_FUNC(0x0257B888, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8);
    s32 temp_r23;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg1;
    temp_r23 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if ((s32)gabi::load<u8>(var_r31) == 0) {
        callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        var_r31 = gabi::load<s32>(callRet0 + 0x20);
    }
    gabi::call<void>(0x0231B9C8, temp_r23);
    gabi::call<void>(0x0231E5C4, temp_r23, var_r31, arg2, arg3, arg4, arg5, arg6, arg7);
}

VERIFY(0x0257B888, func_0257B888);
