#include "paintsplash.h"
#include "Class_024159EC.h"
#include "g_globals.h"

static u8 func_02416498(Class_024159EC* arg0)
{
    PAINTSPLASH_FUNC(0x02416498, u8, arg0);
    s32 temp_r31;
    u8 var_r3;
    u32 callRet0;
    s32 callRet1;

    temp_r31 = (s32)g_100B5EC8.get();
    callRet0 = gabi::call<u32>(0x02385674, temp_r31, 0x10044000);
    if (gabi::load<u32>(temp_r31 + 0x108) == callRet0) {
        return 0u;
    }
    var_r3 = 1u;
    if (!(arg0->field_0x1F8.get() < arg0->field_0x1FC.get())) {
        callRet1 = gabi::call<s32>(0x026320CC, gabi::ea(arg0) + 0xF8, 0);
        var_r3 = (u8)(callRet1 ^ 1);
    }
    return var_r3;
}

VERIFY(0x02416498, func_02416498);
