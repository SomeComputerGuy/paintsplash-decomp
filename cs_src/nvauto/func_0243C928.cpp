#include "paintsplash.h"

static s32 func_0243C928(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243C928, s32, arg0);
    s32 temp_r3;
    s32 var_r0;
    s32 var_r12;
    s32 var_r31;
    s32 var_r3;
    s32 var_r3_2;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x18)), var_r31 == 0 == 0)) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0xB30);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0243C10C, var_r3);
        }
        gabi::store<s32>(var_r31, var_r3);
        callRet0 = gabi::call<s32>(0x02413DAC, 1);
        gabi::store<s32>(var_r31 + 4, callRet0);
        var_r12 = gabi::call<s32>(0x02413DAC, 0x1258);
        if (var_r12 != 0) {
            var_r12 = gabi::call<s32>(0x0220B8D8, var_r12);
        }
        gabi::store<s32>(var_r31 + 8, var_r12);
        temp_r3 = gabi::call<s32>(0x02413DAC, 0x68);
        var_r0 = temp_r3;
        if (temp_r3 != 0) {
            var_r0 = gabi::call<s32>(0x021ED8F0, temp_r3);
        }
        gabi::store<s32>(var_r31 + 0xC, var_r0);
        var_r3_2 = gabi::call<s32>(0x02413DAC, 0x10);
        if (var_r3_2 != 0) {
            var_r3_2 = gabi::call<s32>(0x021EF0D8, var_r3_2);
        }
        gabi::store<s32>(var_r31 + 0x10, var_r3_2); gabi::store<s8>(var_r31 + 0x14, (s8)0);
    }
    return var_r31;
}

VERIFY(0x0243C928, func_0243C928);
