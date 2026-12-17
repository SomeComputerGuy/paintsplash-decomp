#include "paintsplash.h"

static void func_02245178(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02245178, void, arg0);
    s32 var_ctr;
    s32 var_r3;
    u32 var_r12;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x180C)), var_r3 == 0 == 0)) {
        var_r12 = (u32)(var_r3 - 4); gabi::store<s8>(var_r3 + 0x180A, (s8)0); gabi::store<s8>(var_r3 + 0x1809, (s8)0); var_ctr = 0x180; gabi::store<s8>(var_r3 + 0x180B, (s8)0);
        do {
            gabi::store<s32>(var_r12 + 4, 0);
            var_r12 += 4;
            gabi::store<s32>(var_r12 + 0x600, 0); gabi::store<s32>(var_r12 + 0xC00, 0);
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s32>(var_r3 + 0x1804, 0); gabi::store<s32>(var_r3 + 0x1800, 0); gabi::store<s8>(var_r3 + 0x1808, (s8)0);
    }
}

VERIFY(0x02245178, func_02245178);
