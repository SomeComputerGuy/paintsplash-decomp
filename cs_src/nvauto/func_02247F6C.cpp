#include "paintsplash.h"

static void func_02247F6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02247F6C, void, arg0);
    s32 var_ctr;
    s32 var_r3;
    u32 var_r12;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0xAC)), var_r3 == 0 == 0)) {
        var_ctr = 0x2B; var_r12 = (u32)(var_r3 - 4);
        do {
            gabi::store<s32>(var_r12 + 4, 0);
            var_r12 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02247F6C, func_02247F6C);
