#include "paintsplash.h"
#include "g_globals.h"

static u8 func_023DE98C()
{
    PAINTSPLASH_FUNC(0x023DE98C, u8);
    u8 var_r31;
    s32 callRet0;

    var_r31 = 0u;
    callRet0 = gabi::call<s32>(0x023DCFFC);
    if (callRet0 != 0 && (s32)g_100B59B7.get() != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x023DE98C, func_023DE98C);
