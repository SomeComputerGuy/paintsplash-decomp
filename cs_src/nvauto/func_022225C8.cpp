#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022225C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022225C8, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0x02220ED8, (s32)g_100B4740.get(), arg1);
    var_r0 = 0;
    if (temp_r3 >= 0) {
        var_r0 = (gabi::load<s32>(arg0 + temp_r3 / 32 * 4 + 0x10BC) & 1 << temp_r3 - ((temp_r3 >> 0x1F & 0x1F) + temp_r3 & 0xFFFFFFE0u)) != 0;
    }
    return var_r0;
}

VERIFY(0x022225C8, func_022225C8);
