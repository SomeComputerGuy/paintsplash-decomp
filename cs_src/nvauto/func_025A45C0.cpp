#include "paintsplash.h"
#include "g_globals.h"

static s32 func_025A45C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A45C0, s32, arg0);
    s32 var_r3;
    u32 temp_r0;
    u32 temp_r4;

    var_r3 = gabi::call<s32>(0x025C6F78, (s32)g_100B5F2C.get(), arg0);
    if (var_r3 != 0) {
        temp_r4 = gabi::load<u32>(var_r3 + 0x10);
        if (temp_r4 != 0u) {
            temp_r0 = gabi::load<u32>(var_r3 + 0x14);
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                var_r3 = (s32)g_100B5F28.get();
                if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                    var_r3 = gabi::call<s32>(0x02230048, var_r3, (s32)temp_r4);
                }
            }
        }
    }
    return var_r3;
}

VERIFY(0x025A45C0, func_025A45C0);
