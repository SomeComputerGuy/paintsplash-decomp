#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0244B6D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244B6D4, s32, arg0, arg1);
    s32 temp_r30;
    s32 var_r3;
    u32 temp_r4;

    var_r3 = arg0;
    temp_r30 = var_r3;
    if (temp_r30 != 0) {
        gabi::store<s32>(temp_r30, 0x10048A04);
        if ((s32)gabi::load<u8>(temp_r30 + 0x11) == 0) {
            temp_r4 = gabi::load<u32>(temp_r30 + 8); var_r3 = (s32)g_100B5F28.get();
            if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == gabi::load<u32>(temp_r30 + 0xC)) {
                var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4);
            }
        }
        if (arg1 & 1) {
            var_r3 = gabi::call<s32>(0x0241406C, temp_r30);
        }
    }
    return var_r3;
}

VERIFY(0x0244B6D4, func_0244B6D4);
