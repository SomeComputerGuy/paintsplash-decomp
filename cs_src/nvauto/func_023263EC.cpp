#include "paintsplash.h"

static void func_023263EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023263EC, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r3;
    u32 temp_r29;
    u32 var_r0;

    temp_r3 = gabi::call<s32>(0x02325C68, arg0);
    if (temp_r3 >= 0) {
        temp_r29 = (u32)(arg0 + temp_r3 * 4);
        var_r3 = gabi::call<s32>(0x02413DAC, 0x68);
        if (var_r3 != 0) {
            var_r3 = (s32)gabi::call<u32>(0x02325C94, var_r3);
        }
        var_r0 = gabi::load<u32>(temp_r29);
        if (var_r0 != (u32)var_r3) {
            gabi::call<void>(0x02325BC8, (s32)var_r0, 3);
            var_r0 = (u32)var_r3;
            gabi::store<u32>(temp_r29, var_r0);
        }
        gabi::call<void>(0x02326238, (s32)var_r0, arg1);
    }
}

VERIFY(0x023263EC, func_023263EC);
