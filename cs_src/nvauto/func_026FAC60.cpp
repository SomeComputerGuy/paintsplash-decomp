#include "paintsplash.h"

static s32 func_026FAC60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FAC60, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x4BC)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x026F6CD8, var_r31);
        gabi::store<s32>(var_r31 + 0x2A0, arg1); gabi::store<s8>(var_r31 + 0x2AA, (s8)0); gabi::store<s32>(var_r31 + 0x298, 0x100AD814); gabi::store<s32>(var_r31 + 0x2AC, 0); gabi::store<s8>(var_r31 + 0x2A9, (s8)0);
        gabi::call<void>(0x026FAB0C, var_r31 + 0x2B0);
    }
    return var_r31;
}

VERIFY(0x026FAC60, func_026FAC60);
