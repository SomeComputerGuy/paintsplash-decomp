#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022BF11C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BF11C, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x28)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x24, 0x10030A78);
        gabi::store<s32>(var_r31, (s32)g_100B5F30.get() + 0x78);
        gabi::call<void>(0x02745FEC, var_r31 + 4, 4, 8, 0x022BFDC4);
    }
    return var_r31;
}

VERIFY(0x022BF11C, func_022BF11C);
