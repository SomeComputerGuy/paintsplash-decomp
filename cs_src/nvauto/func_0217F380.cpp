#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0217F380(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217F380, s32, arg0, arg1);
    s32 temp_r30;
    s32 var_r3;
    u32 temp_r4;

    var_r3 = arg0;
    temp_r30 = var_r3;
    if (temp_r30 != 0) {
        temp_r4 = gabi::load<u32>(temp_r30 + 0x1C); var_r3 = (s32)g_100B5F28.get();
        if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == gabi::load<u32>(temp_r30 + 0x20)) {
            var_r3 = gabi::call<s32>(0x02230048, var_r3, (s32)temp_r4);
        }
        if (arg1 & 1) {
            var_r3 = gabi::call<s32>(0x0241406C, temp_r30);
        }
    }
    return var_r3;
}

VERIFY(0x0217F380, func_0217F380);
