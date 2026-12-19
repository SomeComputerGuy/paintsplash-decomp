#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02301BF8()
{
    PAINTSPLASH_FUNC(0x02301BF8, s32);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4), 0x10035844);
    var_r3 = 0;
    if (temp_r3 != 0) {
        var_r3 = gabi::call<s32>(0x0236C1BC, temp_r3);
    }
    return var_r3;
}

VERIFY(0x02301BF8, func_02301BF8);
