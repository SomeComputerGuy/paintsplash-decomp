#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0222199C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222199C, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0x02220ED8, (s32)g_100B4730.get(), arg1);
    var_r0 = 0;
    if (temp_r3 >= 0) {
        var_r0 = (gabi::load<s32>(arg0 + temp_r3 / 32 * 4 + 0x500) & 1 << temp_r3 - ((temp_r3 >> 0x1F & 0x1F) + temp_r3 & 0xFFFFFFE0u)) != 0;
    }
    return var_r0;
}

VERIFY(0x0222199C, func_0222199C);
