#include "paintsplash.h"

static void func_022CB1D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022CB1D4, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x14)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3, (s8)1); gabi::store<s8>(var_r3 + 1, (s8)0); gabi::store<s32>(var_r3 + 4, 0x10); gabi::store<s8>(var_r3 + 0x10, (s8)0); gabi::store<s32>(var_r3 + 8, 0); gabi::store<s32>(var_r3 + 0xC, 0);
    }
}

VERIFY(0x022CB1D4, func_022CB1D4);
