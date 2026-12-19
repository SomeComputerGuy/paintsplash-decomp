#include "paintsplash.h"

static void func_02158060(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02158060, void, arg0, arg1);
    s32 temp_cr0_eq;
    s32 temp_r30;
    s32 var_r26;
    u32 temp_r0;
    u32 var_r12;
    u32 var_r28;
    u32 var_r29;
    u32 temp_r3;

    var_r29 = 0u; var_r12 = 0x180u;
    temp_r0 = gabi::call<u32>(0x02414A40, arg1);
    var_r26 = 0; temp_r30 = arg0 + 0x550; var_r28 = 1u;
loop_1:
    temp_r3 = gabi::load<u32>(temp_r30 + var_r26);
    if (temp_r3 == temp_r0) {
        if ((s32)temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0xC), temp_r3, 3);
        }
        gabi::store<s32>(temp_r30 + var_r26, 0);
        temp_cr0_eq = gabi::load<u32>(arg0 + 0xB54) == var_r28;
        gabi::store<s32>(arg0 + 0xB50, gabi::load<s32>(arg0 + 0xB50) - 1);
        if (temp_cr0_eq != 0) {
            gabi::store<u32>(arg0 + 0xB54, var_r29);
        }
    } else {
        var_r26 += 4;
        var_r12 -= 1;
        var_r29 += 1;
        var_r28 += 1;
        if (var_r12 == 0) {
            return;
        }
        goto loop_1;
    }
}

VERIFY(0x02158060, func_02158060);
