#include "paintsplash.h"

static void func_02264760(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264760, void, arg0);
    s32 var_r31;

    var_r31 = 3;
    if (gabi::call<s32>(0x0225C554, arg0) != 0) {
        var_r31 = 2;
    }
    gabi::call<s32>(0x022707D8, arg0 + 0x67C, var_r31, 1);
}

VERIFY(0x02264760, func_02264760);
