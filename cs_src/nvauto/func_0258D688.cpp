#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0258D688()
{
    PAINTSPLASH_FUNC(0x0258D688, s32);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 1;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x02624C6C);
    if (temp_r3 != 0) {
        var_r31 = (gabi::load<s32>(temp_r3 + 0x38) ^ 2) == 0;
    }
    return var_r31;
}

VERIFY(0x0258D688, func_0258D688);
