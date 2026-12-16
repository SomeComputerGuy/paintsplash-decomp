#include "paintsplash.h"

static void func_02308C7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02308C7C, void, arg0);
    s32 var_r31;

    gabi::call<s32>(0x02308A98, arg0);
    var_r31 = 9;
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 5, 0) != 0) {
        var_r31 = 8;
    }
    gabi::store<s32>(arg0 + 0xC, var_r31);
}

VERIFY(0x02308C7C, func_02308C7C);
