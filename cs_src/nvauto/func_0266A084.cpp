#include "paintsplash.h"

static void func_0266A084(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0266A084, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r0;
    s32 temp_r8;
    s32 var_r10;
    s32 var_r21;
    s32 var_r24;
    s32 var_r29;
    s32 var_r30;
    s32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;

    var_r10 = 0; gabi::store<s32>(arg1, 0); sp8 = 0x28; spC = 0x28;
    do {
        temp_r0 = var_r10 * 8;
        var_r10 += 1;
        gabi::store<s32>(arg0 + temp_r0, sp8);
        gabi::store<s32>(arg0 + temp_r0 + 4, spC);
    } while (var_r10 != 0x80);
    var_r24 = 0x28; var_r30 = 0;
    do {
        callRet0 = gabi::call<s32>(0x02642B8C, var_r30);
        if (callRet0 == 0) {
            var_r21 = 0x28; var_r29 = 0;
            do {
                callRet1 = gabi::call<s32>(0x02642B8C, var_r29);
                if (callRet1 == 0 && (var_r30 != arg3 != 0 || (u32)arg4 != (u32)var_r29) && (var_r30 != arg4 != 0 || (u32)arg3 != (u32)var_r29) && (u32)var_r30 != (u32)var_r29 && gabi::call<s32>(0x02662650, arg2, var_r30, var_r29) != 0) {
                    temp_r8 = gabi::load<s32>(arg1) * 8;
                    gabi::store<s32>(arg0 + temp_r8, var_r30);
                    gabi::store<s32>(arg0 + temp_r8 + 4, var_r29);
                    gabi::store<s32>(arg1, gabi::load<s32>(arg1) + 1);
                }
                var_r21 -= 1;
                var_r29 += 1;
            } while (var_r21 != 0);
        }
        var_r24 -= 1;
        var_r30 += 1;
    } while (var_r24 != 0);
}

VERIFY(0x0266A084, func_0266A084);
