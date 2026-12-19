#include "paintsplash.h"
#include "Class_024144B0.h"

static void func_024144B0(Class_024144B0* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024144B0, void, arg0, arg1, arg2, arg3, arg4);
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;

    var_r29 = arg3; gabi::store<s32>(gabi::ea(arg0) + 4, arg2); gabi::store<s32>(gabi::ea(arg0) + 8, arg1);
    if (var_r29 == 0) {
        var_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x1C) + 0xC), arg2, 4);
    }
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x1C) + 0x14), arg2, var_r29, 4);
    callRet1 = gabi::call<s32>(0xC0004530, callRet0, var_r29);
    gabi::store<s32>(gabi::ea(arg0), callRet1);
}

VERIFY(0x024144B0, func_024144B0);
