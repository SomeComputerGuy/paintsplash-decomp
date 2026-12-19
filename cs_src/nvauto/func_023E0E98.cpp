#include "paintsplash.h"
#include "g_globals.h"

static s32 func_023E0E98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E0E98, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = gabi::load<s32>(temp_r3 + 0x2FC);
    }
    return var_r0;
}

VERIFY(0x023E0E98, func_023E0E98);
