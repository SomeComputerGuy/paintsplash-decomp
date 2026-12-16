#include "paintsplash.h"

static void func_0230DDE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230DDE4, void, arg0);
    s32 var_r31;

    var_r31 = 5;
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 0xB, 0) != 0) {
        var_r31 = 4;
    }
    gabi::store<s32>(arg0 + 0xC, var_r31);
}

VERIFY(0x0230DDE4, func_0230DDE4);
