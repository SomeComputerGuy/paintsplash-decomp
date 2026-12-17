#include "paintsplash.h"

static void func_02666CF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666CF8, void, arg0, arg1);
    u32 var_r30;
    s32 var_r29;

    var_r29 = 0;
    if (gabi::load<s32>(arg0 + 0x350) > 0) {
        var_r30 = (u32)(arg0 + 0x14C);
        do {
            var_r30 += 4;
            gabi::call<void>(0x02675974, gabi::load<s32>(var_r30), arg1);
            var_r29 += 1;
        } while (var_r29 < gabi::load<s32>(arg0 + 0x350));
    }
}

VERIFY(0x02666CF8, func_02666CF8);
