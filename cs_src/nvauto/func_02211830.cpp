#include "paintsplash.h"

static s32 func_02211830(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02211830, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x9D8)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x10C, 0); gabi::store<s32>(var_r31 + 0x104, 0); gabi::store<s32>(var_r31 + 0x108, 0);
        gabi::call<void>(0x0220D610, var_r31 + 0x118);
        gabi::call<void>(0x02210B00, var_r31 + 0x1E4);
        gabi::call<void>(0x02210DB0, var_r31 + 0x2E4);
        gabi::call<void>(0x0221140C, var_r31 + 0x424);
        gabi::store<s8>(var_r31 + 0x10, (s8)0); gabi::store<s8>(var_r31 + 0x50, (s8)0); gabi::store<s8>(var_r31, (s8)0);
        gabi::call<void>(0x0221175C, var_r31);
    }
    return var_r31;
}

VERIFY(0x02211830, func_02211830);
