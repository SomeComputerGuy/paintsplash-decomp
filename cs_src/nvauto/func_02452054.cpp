#include "paintsplash.h"

static void func_02452054(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02452054, void, arg0);
    s32 var_ctr;
    s32 var_r3;
    u32 var_r12;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x1800)), var_r3 == 0 == 0)) {
        var_ctr = 0x20; var_r12 = (u32)(var_r3 - 0xC0);
        do {
            gabi::store<s8>(var_r12 + 0xC0, (s8)0);
            var_r12 += 0xC0;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02452054, func_02452054);
