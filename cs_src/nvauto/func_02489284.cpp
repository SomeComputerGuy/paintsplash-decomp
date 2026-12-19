#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02489284()
{
    PAINTSPLASH_FUNC(0x02489284, s32);
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    callRet1 = gabi::call<s32>(0x02228978);
    if (callRet1 != 0) {
        var_r31 = 1;
        callRet2 = gabi::call<s32>(0x02228980);
        if (callRet2 != 0) {
            return 3;
        }
        return var_r31;
    }
    var_r31 = gabi::load<s32>(g_100B5F40.get() + 0x28);
    return var_r31;
}

VERIFY(0x02489284, func_02489284);
