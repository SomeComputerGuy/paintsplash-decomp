#include "paintsplash.h"

static void func_02188694(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02188694, void, arg0);
    u32 var_r12;
    s32 var_r9;

    var_r9 = 0;
    if (gabi::load<s32>(arg0 + 0x168) > 0) {
        var_r12 = (u32)(arg0 + 0x38);
        do {
            var_r12 += 0x3C;
            gabi::store<s32>(var_r12, gabi::load<s32>(var_r12) + 1);
            var_r9 += 1;
        } while (var_r9 < gabi::load<s32>(arg0 + 0x168));
    }
}

VERIFY(0x02188694, func_02188694);
