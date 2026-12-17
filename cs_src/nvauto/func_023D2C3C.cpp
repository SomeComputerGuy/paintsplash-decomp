#include "paintsplash.h"

static void func_023D2C3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D2C3C, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x18)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0xC, -1); gabi::store<s32>(var_r3 + 0x10, 0); gabi::store<s8>(var_r3 + 0x15, (s8)0); gabi::store<s8>(var_r3 + 0x14, (s8)0);
    }
}

VERIFY(0x023D2C3C, func_023D2C3C);
