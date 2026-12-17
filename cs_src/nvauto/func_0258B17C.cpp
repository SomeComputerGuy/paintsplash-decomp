#include "paintsplash.h"

static void func_0258B17C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0258B17C, void, arg0, arg1);
    s32 var_ctr;
    s32 var_r11;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x20)), var_r3 == 0 == 0)) {
        var_r11 = 0; var_ctr = 0x19;
        do {
            gabi::store<s8>(var_r3 + var_r11, (s8)0);
            var_r11 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s8>(var_r3 + 0x1C, (s8)arg1);
    }
}

VERIFY(0x0258B17C, func_0258B17C);
