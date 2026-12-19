#include "paintsplash.h"
#include "g_globals.h"

static void func_02255348()
{
    PAINTSPLASH_FUNC(0x02255348, void);
    s32 var_r3;

    if ((s32)g_100B493C.get() == 0) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0x14);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0225524C, var_r3);
        }
        g_100B493C = (s32)(var_r3);
    }
}

VERIFY(0x02255348, func_02255348);
