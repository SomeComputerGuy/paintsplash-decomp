#include "paintsplash.h"

static void func_0215CA40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215CA40, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x28)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, 0); gabi::store<s8>(var_r3 + 0x1F, (s8)0); gabi::store<s32>(var_r3 + 0xC, 0); gabi::store<s8>(var_r3 + 0x1C, (s8)0); gabi::store<s32>(var_r3 + 0x14, 0); gabi::store<s8>(var_r3 + 0x1D, (s8)0); gabi::store<s32>(var_r3 + 8, 0); gabi::store<s8>(var_r3 + 0x20, (s8)0); gabi::store<s32>(var_r3 + 0x24, 0); gabi::store<s8>(var_r3 + 4, (s8)0); gabi::store<s8>(var_r3 + 0x1E, (s8)0); gabi::store<s32>(var_r3 + 0x10, 0); gabi::store<s32>(var_r3 + 0x18, 0);
    }
}

VERIFY(0x0215CA40, func_0215CA40);
