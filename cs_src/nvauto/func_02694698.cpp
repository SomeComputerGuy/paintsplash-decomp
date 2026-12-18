#include "paintsplash.h"

static void func_02694698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02694698, void, arg0, arg1, arg2, arg3, arg4);
    u32 temp_r8;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r30;
    s32 var_r31;
    s32 var_r5;

    var_r30 = arg2; var_r27 = 0; var_r31 = arg4;
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x12470), 0);
    if (var_r31 > 0) {
        do {
            var_r27 += 1;
            temp_r3 = gabi::call<s32>(0x02681774, var_r31, var_r30);
            temp_r8 = gabi::load<u32>(arg0 + 0x12470); temp_r0 = var_r27 * 4;
            var_r31 -= temp_r3;
            var_r30 -= 1;
            gabi::store<s32>(temp_r8 + temp_r0, gabi::load<s32>(temp_r8 + temp_r0 + -4) + temp_r3);
        } while (var_r31 > 0);
    }
    var_r5 = 0;
    if (var_r27 >= 0) {
        do {
            gabi::store<u8>(arg1 + var_r5, gabi::load<u8>(arg3 + gabi::load<s32>(var_r5 * 4 + gabi::load<u32>(arg0 + 0x12470))));
            var_r5 += 1;
        } while (var_r5 <= var_r27);
    }
}

VERIFY(0x02694698, func_02694698);
