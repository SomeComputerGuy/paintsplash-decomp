#include "paintsplash.h"

static void func_021BAD5C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021BAD5C, void, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r30;
    s32 var_r31;

    var_r30 = 0x1B;
    var_r31 = 0;
    do {
        temp_r3 = gabi::load<s32>(arg0 + 0x18 + var_r31);
        if (temp_r3 != 0) {
            temp_r3_2 = gabi::call<s32>(0x021348B0, temp_r3);
            if (gabi::call<s32>(0x021B25D0, temp_r3_2) == 0 && !(gabi::load<s32>(temp_r3_2 + 0x204) & 0x10000000)) {
                gabi::call<s32>(0x021B30E8, temp_r3_2, arg1, arg2);
            }
        }
        var_r30 -= 1;
        var_r31 += 4;
    } while (var_r30 != 0);
}

VERIFY(0x021BAD5C, func_021BAD5C);
