#include "paintsplash.h"

static s32 func_023F7E5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F7E5C, s32, arg0);
    s32 var_r27;
    s32 var_r29;
    u32 var_r31;

    var_r29 = 0; var_r31 = 0x14u; var_r27 = 0;
loop_1:
    if ((s32)gabi::load<u8>(arg0 + 0x3FDF40 + var_r29) != 0 && gabi::call<s32>(0x02401A0C, arg0 + 0x3F7B18 + var_r27) != 0) {
        return 1;
    }
    var_r31 -= 1;
    var_r29 += 1;
    var_r27 += 0x4FC;
    if (var_r31 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x023F7E5C, func_023F7E5C);
