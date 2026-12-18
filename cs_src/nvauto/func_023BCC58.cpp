#include "paintsplash.h"

static s32 func_023BCC58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BCC58, s32, arg0);
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x704)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02745FEC, var_r31, 0x40, 0x1C, 0x023BCE94);
        temp_r3 = gabi::call<s32>(0x02414110, 0x8000, 0x200);
        gabi::store<s32>(var_r31 + 0x700, temp_r3); var_r29 = 0x40; var_r30 = var_r31 + 8; var_r28 = temp_r3;
        do {
            gabi::call<void>(0x026997E4, var_r30, var_r28, 0x100, 2);
            var_r29 -= 1;
            var_r28 += 0x200;
            var_r30 += 0x1C;
        } while (var_r29 != 0);
    }
    return var_r31;
}

VERIFY(0x023BCC58, func_023BCC58);
