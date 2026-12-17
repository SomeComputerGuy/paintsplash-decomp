#include "paintsplash.h"

static void func_0261FC14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261FC14, void, arg0);
    s32 temp_r31;
    s32 var_r4;
    s32 callRet0;

    temp_r31 = gabi::load<s32>(0x100B5EC8u); var_r4 = 0x10090F48;
    callRet0 = gabi::call<s32>(0x02385674, temp_r31, 0x10090F44);
    if ((gabi::load<s32>(temp_r31 + 0x108) ^ callRet0) == 0) {
        var_r4 = 0x10090F54;
    }
    gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 0x50), var_r4, 0, 0, 0);
}

VERIFY(0x0261FC14, func_0261FC14);
