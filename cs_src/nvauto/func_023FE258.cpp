#include "paintsplash.h"

static s32 func_023FE258(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023FE258, s32, arg0, arg1);
    s32 var_ctr;
    u32 var_r3;

    var_ctr = 0x14;
    var_r3 = (u32)(arg0 + 0x3F7B18);
loop_1:
    if (gabi::load<u32>(var_r3 + 4) != (u32)gabi::load<s32>(arg1)) {
        var_r3 += 0x4FC;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return 0;
        }
        goto loop_1;
    }
    return (s32)var_r3;
}

VERIFY(0x023FE258, func_023FE258);
