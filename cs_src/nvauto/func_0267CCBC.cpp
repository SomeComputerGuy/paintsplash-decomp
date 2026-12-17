#include "paintsplash.h"

static u16 func_0267CCBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267CCBC, u16, arg0, arg1);
    u16 var_r31;

    var_r31 = 0u;
    if (gabi::load<u16>(arg0 + 0xA) > 0) {
loop_1:
        if (gabi::call<s32>(0x0267C320, gabi::load<s32>(arg0 + 0xC) + var_r31 * 0x10 + 4, arg1, 4) == 0) {
            var_r31 += 1;
            if (var_r31 >= gabi::load<u16>(arg0 + 0xA)) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_r31 = (u16)-1;
    }
    return var_r31;
}

VERIFY(0x0267CCBC, func_0267CCBC);
