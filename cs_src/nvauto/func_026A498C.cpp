#include "paintsplash.h"

static void func_026A498C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026A498C, void, arg0);
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = gabi::load<s32>(arg0 + 0x14);
    var_r4 = 0;
    if (temp_r0 != 0) {
        var_r4 = arg0 + 0x14 + temp_r0;
    }
    gabi::call<s32>(0x0269A234, gabi::call<s32>(0x026997E4, arg0, var_r4, gabi::load<s32>(arg0 + 4), 1), 0);
}

VERIFY(0x026A498C, func_026A498C);
