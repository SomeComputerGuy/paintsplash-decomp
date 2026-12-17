#include "paintsplash.h"

static void func_024239B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024239B0, void, arg0);
    s32 var_r28;

    var_r28 = 0;
loop_1:
    gabi::call<s32>(0x02630994, arg0, gabi::load<s32>(0x100461E0 + var_r28 * 4), 0x1004633C, 0);
    var_r28 += 1;
    if (var_r28 < 5) {
loop_2:
        if (var_r28 == 4) {
            var_r28 += 1;
            if (var_r28 < 5) {
                goto loop_2;
            }
        } else {
            goto loop_1;
        }
    }
}

VERIFY(0x024239B0, func_024239B0);
