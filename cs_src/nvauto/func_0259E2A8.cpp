#include "paintsplash.h"

static s32 func_0259E2A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259E2A8, s32, arg0);
    s32 var_ctr;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10EC)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02745FEC, var_r31, 0x60, 0x10, 0x0259F1C4);
        gabi::call<void>(0x02745FEC, var_r31 + 0x600, 0x10, 0xAC, 0x0259E034);
        gabi::call<void>(0xC00046C0, var_r31 + 0x10C0);
        var_ctr = 0x10;
        do {
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::call<void>(0x0259E1E8, var_r31, 0x7D00);
    }
    return var_r31;
}

VERIFY(0x0259E2A8, func_0259E2A8);
