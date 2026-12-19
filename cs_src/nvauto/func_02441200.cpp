#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02441200(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02441200, s32, arg0, arg1);
    s32 temp_r28;
    s32 temp_r3;
    s32 var_r29;
    s32 callRet0;

    gabi::call<void>(0x02452D3C, arg0, arg1);
    gabi::store<s8>(arg0 + 0x44, (s8)0); gabi::store<s32>(arg0 + 0x34, 0x100482D0); gabi::store<s32>(arg0 + 0x40, 0);
    temp_r28 = gabi::call<s32>(0x02452BFC, gabi::load<s32>(arg1 + 0x80), 0x1004822C);
    var_r29 = gabi::call<s32>(0x02452BFC, gabi::load<s32>(arg1 + 0x80), 0x10048214);
    temp_r3 = gabi::call<s32>(0x02452BFC, gabi::load<s32>(arg1 + 0x80), 0x10048204);
    if ((s32)gabi::load<u8>(var_r29) == 0) {
        var_r29 = 0;
    }
    gabi::call<void>(0x022B54DC, (s32)g_100B5EEC.get(), temp_r28, var_r29, gabi::load<u8>(temp_r3) != 0);
    callRet0 = gabi::call<s32>(0x022350A0, (s32)g_100B5F64.get(), 0);
    if (callRet0 == 0) {
        gabi::call<void>(0x02234EB8, (s32)g_100B5F64.get(), 0, 0x10048220, 0);
    }
    return arg0;
}

VERIFY(0x02441200, func_02441200);
