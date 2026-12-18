#include "paintsplash.h"

static void func_021B51FC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021B51FC, void, arg0, arg1, farg0);
    s32 temp_r10;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r31 = 0;
        if (gabi::load<s32>(arg0 + 0x3414) > 0) {
            var_r28 = 0;
            do {
                temp_r3 = gabi::load<s32>(arg0 + 0x2BB4 + var_r28);
                if (temp_r3 != 0) {
                    temp_r3_2 = (u32)gabi::call<s32>(0x021349C0, temp_r3);
                    temp_r10 = gabi::load<s32>(temp_r3_2 + 0x204);
                    if (!(temp_r10 & 0x80) && !(temp_r10 & 0x40000)) {
                        gabi::call<void>(0x021C1FD8, (s32)temp_r3_2, farg0);
                    }
                }
                var_r31 += 1;
                var_r28 += 4;
            } while (var_r31 < gabi::load<s32>(arg0 + 0x3414));
        }
    } else {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        callRet1 = gabi::call<s32>(0x021349C0, callRet0);
        gabi::call<void>(0x021C1FD8, callRet1, farg0);
    }
}

VERIFY(0x021B51FC, func_021B51FC);
