#include "paintsplash.h"

static void func_02262A14(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02262A14, void, arg0, farg0, farg1, farg2);
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3_2;

    temp_r29 = gabi::call<s32>(0x02271240, arg0 + 0x67C);
    var_r30 = 0;
    var_r31 = 0x10;
    do {
        temp_r3 = gabi::call<s32>(0x021C7648, temp_r29, var_r30);
        if (temp_r3 != 0) {
            temp_r3_2 = gabi::load<u32>(temp_r3);
            if (temp_r3_2 != 0u && gabi::load<s32>(temp_r3_2 + 0xB8) == 2) {
                gabi::call<s32>(0x0239B69C, (s32)temp_r3_2, farg0, farg1, farg2);
            }
        }
        var_r31 -= 1;
        var_r30 += 1;
    } while (var_r31 != 0);
}

VERIFY(0x02262A14, func_02262A14);
