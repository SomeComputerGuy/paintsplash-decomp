#include "paintsplash.h"

static void func_026B9BB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B9BB8, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x278)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 4, 0); gabi::store<s8>(var_r3 + 0x274, (s8)0); gabi::store<s32>(var_r3 + 0x2C, 0); gabi::store<s32>(var_r3 + 0x30, 0); gabi::store<s32>(var_r3, 0); gabi::store<s32>(var_r3 + 8, 0);
    }
}

VERIFY(0x026B9BB8, func_026B9BB8);
