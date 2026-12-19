#include "paintsplash.h"
#include "g_globals.h"

static void func_023366A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023366A4, void, arg0, arg1);
    s32 var_r30;

    gabi::call<s32>(0x02333A44, arg1);
    if ((u32)gabi::load<s32>(gabi::call<s32>(0x0231FED4, arg1)) >> 7 & 1) {
        var_r30 = 0;
        if ((u32)gabi::load<s32>(gabi::call<s32>(0x023205EC, arg1)) > 3) {
            var_r30 = 1;
        }
        if (var_r30 != 0) {
            gabi::call<s32>(0x02334180, (s32)g_100B5178.get(), 0, arg1, 0);
        }
    }
}

VERIFY(0x023366A4, func_023366A4);
