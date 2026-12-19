#include "paintsplash.h"
#include "g_globals.h"

static u8 func_023E0D90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E0D90, u8, arg0, arg1);
    s32 temp_r3;
    u8 var_r3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    var_r3 = 0u;
    if (temp_r3 != 0) {
        var_r3 = gabi::load<u8>(temp_r3 + 0x2E0);
    }
    return var_r3;
}

VERIFY(0x023E0D90, func_023E0D90);
