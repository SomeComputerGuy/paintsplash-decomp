#include "paintsplash.h"
#include "Class_0260AF28.h"
#include "g_globals.h"

static void func_0260AF28(Class_0260AF28* arg0)
{
    PAINTSPLASH_FUNC(0x0260AF28, void, arg0);
    s32 var_r4;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008E41C);
    gabi::call<void>(0x02635004, gabi::ea(arg0) + 0x108, callRet0);
    var_r4 = 0x1008E434;
    if ((s32)arg0->field_0xC.get() >= 0x3E8) {
        var_r4 = 0x1008E428;
    }
    gabi::call<void>(0x02631F64, gabi::ea(arg0) + 0x108, var_r4, 5, 1, 0);
}

VERIFY(0x0260AF28, func_0260AF28);
