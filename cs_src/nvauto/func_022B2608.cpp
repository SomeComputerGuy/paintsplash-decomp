#include "paintsplash.h"
#include "g_globals.h"

static u8 func_022B2608()
{
    PAINTSPLASH_FUNC(0x022B2608, u8);
    s32 temp_r3;
    u8 var_r31;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    var_r31 = 0u;
    if (temp_r3 != 0 && gabi::call<s32>(0x02322698, temp_r3) != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x022B2608, func_022B2608);
