#include "paintsplash.h"

static void func_02264E7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264E7C, void, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02271460, arg0 + 0x67C) != 0) {
        var_r31 = 1;
    }
    gabi::call<s32>(0x02264E74, arg0, var_r31);
    gabi::call<s32>(0x022526D4, arg0 + 0x844, gabi::call<s32>(0x02271460, arg0 + 0x67C));
    gabi::call<s32>(0x022526DC, arg0 + 0x844, gabi::call<s32>(0x02271468, arg0 + 0x67C));
}

VERIFY(0x02264E7C, func_02264E7C);
