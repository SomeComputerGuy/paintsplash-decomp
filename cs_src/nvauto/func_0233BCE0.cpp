#include "paintsplash.h"

static void func_0233BCE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233BCE0, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r26;
    s32 var_r27;
    s32 var_r3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x2B4, 0x10038DA8);
        temp_r3 = gabi::call<s32>(0x02414A40, arg0 + 0x298);
        if (temp_r3 != 0) {
            gabi::call<void>(0x025E1E1C, temp_r3);
        }
        gabi::store<s32>(arg0 + 0x298, 0); gabi::store<s32>(arg0 + 0x29C, 0);
        temp_r3_2 = gabi::call<s32>(0x02414A40, arg0 + 0x2A0);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x025E1E1C, temp_r3_2);
        }
        var_r3 = gabi::load<s32>(arg0 + 0x3CC);
        gabi::store<s32>(arg0 + 0x2A0, 0); gabi::store<s32>(arg0 + 0x2A4, 0);
        if (var_r3 != 0) {
            var_r27 = 0;
            if (gabi::load<s32>(arg0 + 0x3C8) > 0) {
                var_r26 = 0;
                do {
                    temp_r29 = var_r3 + var_r26;
                    temp_r3_3 = gabi::call<s32>(0x02414A40, temp_r29);
                    if (temp_r3_3 != 0) {
                        gabi::call<void>(0x025E1E1C, temp_r3_3);
                    }
                    gabi::store<s32>(temp_r29, 0);
                    var_r27 += 1;
                    gabi::store<s32>(temp_r29 + 4, 0);
                    var_r26 += 8;
                    var_r3 = gabi::load<s32>(arg0 + 0x3CC);
                } while (var_r27 < gabi::load<s32>(arg0 + 0x3C8));
            }
        }
        gabi::call<void>(0x0274616C, var_r3, -1, 8, 0, 1);
        gabi::call<void>(0x0233AEC0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0233BCE0, func_0233BCE0);
