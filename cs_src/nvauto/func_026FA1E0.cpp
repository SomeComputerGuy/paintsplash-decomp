#include "paintsplash.h"

static s32 func_026FA1E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FA1E0, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x594)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x026F6CD8, var_r31);
        gabi::store<s32>(var_r31 + 0x2A0, arg1); gabi::store<s8>(var_r31 + 0x2A4, (s8)0); gabi::store<s8>(var_r31 + 0x2A6, (s8)0); gabi::store<s32>(var_r31 + 0x298, 0x100AD72C);
        gabi::call<void>(0x026F9FAC, var_r31 + 0x2A8);
    }
    return var_r31;
}

VERIFY(0x026FA1E0, func_026FA1E0);
