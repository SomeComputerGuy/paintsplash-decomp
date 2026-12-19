#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02136E80()
{
    PAINTSPLASH_FUNC(0x02136E80, s32);
    s32 temp_r3;
    s32 var_r29;
    s32 var_r31;
    s32 var_r3;

    var_r31 = 0x14;
    var_r29 = 3;
loop_1:
    temp_r3 = gabi::call<s32>(0x0212EAD8, (s32)g_100B5F40.get(), var_r29);
    if (temp_r3 == 0 || gabi::call<s32>(0x021B25D0, temp_r3) != 0 || gabi::load<s32>(temp_r3 + 0x204) & 0x10000000) {
        var_r31 -= 1;
        var_r29 += 1;
        if (var_r31 == 0) {
            var_r3 = 1;
            if ((s32)gabi::load<u8>((s32)g_100B5F40.get() + 0x46) != 0) {
                var_r3 = -1;
            }
            return var_r3;
        }
        goto loop_1;
    }
    return 0;
}

VERIFY(0x02136E80, func_02136E80);
