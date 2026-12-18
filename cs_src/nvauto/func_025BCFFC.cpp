#include "paintsplash.h"

static s32 func_025BCFFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025BCFFC, s32, arg0);
    s32 var_r12;
    s32 var_r31;
    s32 var_r3;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02745FEC, var_r31, 0x18, 0x10, 0x025BDE74);
        gabi::call<void>(0x02745FEC, var_r31 + 0x180, 4, 0x44, 0x025BCE40);
        gabi::store<s8>(var_r31 + 0x290, (s8)0); gabi::store<s8>(var_r31 + 0x292, (s8)0); gabi::store<s8>(var_r31 + 0x291, (s8)0); gabi::store<s16>(var_r31 + 0x298, (s16)0x400); gabi::store<s16>(var_r31 + 0x294, (s16)0x370); gabi::store<s8>(var_r31 + 0x296, (s8)0);
        gabi::call<void>(0xC00046C0, var_r31 + 0x29C);
        var_r12 = 4; var_r3 = var_r31 + 0x180;
        do {
            gabi::call<void>(0x025BCFF4, var_r3, var_r31 + 0x29C);
            var_r12 -= 1;
            var_r3 += 0x44;
        } while (var_r12 != 0);
    }
    return var_r31;
}

VERIFY(0x025BCFFC, func_025BCFFC);
