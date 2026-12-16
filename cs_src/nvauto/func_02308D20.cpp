#include "paintsplash.h"

static void func_02308D20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02308D20, void, arg0);
    s32 var_r0;

    gabi::call<s32>(0x02308A98, arg0);
    if (gabi::call<s32>(0x0230C938, gabi::call<s32>(0x02306AC4, arg0)) != 0) {
        var_r0 = 0xB;
        if (gabi::call<s32>(0x0230C9CC, gabi::call<s32>(0x02306AC4, arg0), 0x10035E08, 0x10035E20) != 0) {
            var_r0 = 0xA;
        }
        gabi::store<s32>(arg0 + 0xC, var_r0);
    }
}

VERIFY(0x02308D20, func_02308D20);
