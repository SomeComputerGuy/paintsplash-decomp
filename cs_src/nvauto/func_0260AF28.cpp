#include "paintsplash.h"

static void func_0260AF28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260AF28, void, arg0);
    s32 var_r4;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008E41C);
    gabi::call<void>(0x02635004, arg0 + 0x108, callRet0);
    var_r4 = 0x1008E434;
    if (gabi::load<s32>(arg0 + 0xC) >= 0x3E8) {
        var_r4 = 0x1008E428;
    }
    gabi::call<void>(0x02631F64, arg0 + 0x108, var_r4, 5, 1, 0);
}

VERIFY(0x0260AF28, func_0260AF28);
