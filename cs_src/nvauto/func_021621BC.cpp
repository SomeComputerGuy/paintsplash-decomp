#include "paintsplash.h"

static void func_021621BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021621BC, void, arg0);
    s32 temp_cr0_eq;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;

    var_r31 = arg0;
    var_r30 = 0xA;
    do {
        temp_r3 = gabi::load<s32>(var_r31 + 0x38);
        temp_cr0_eq = temp_r3 == 0;
        var_r31 += 0x28;
        if (temp_cr0_eq == 0) {
            gabi::call<s32>(0x021C7B6C, temp_r3);
        }
        var_r30 -= 1;
    } while (var_r30 != 0);
}

VERIFY(0x021621BC, func_021621BC);
