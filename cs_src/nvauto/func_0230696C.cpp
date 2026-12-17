#include "paintsplash.h"

static void func_0230696C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230696C, void, arg0, arg1);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0xC)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, arg1); gabi::store<s8>(var_r3 + 4, (s8)0); gabi::store<s32>(var_r3 + 8, 0x10035B70);
    }
}

VERIFY(0x0230696C, func_0230696C);
