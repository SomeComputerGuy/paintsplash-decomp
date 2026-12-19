#include "paintsplash.h"
#include "Class_021B3BE8.h"

static void func_021B3BE8(Class_021B3BE8* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x021B3BE8, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r11;
    s32 temp_r3;
    s32 var_r24;
    s32 var_r31;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r31 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r24 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r24);
                if (temp_r3 != 0) {
                    temp_r3_2 = (u32)gabi::call<s32>(0x021349C0, temp_r3);
                    temp_r11 = gabi::load<s32>(temp_r3_2 + 0x204);
                    if (!(temp_r11 & 0x80) && !(temp_r11 & 0x40000)) {
                        gabi::call<void>(0x021C04B4, (s32)temp_r3_2, arg2, arg3, arg4, 0, arg5);
                    }
                }
                var_r31 += 1;
                var_r24 += 4;
            } while (var_r31 < (s32)arg0->field_0x3414.get());
        }
    } else {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        callRet1 = gabi::call<s32>(0x021349C0, callRet0);
        gabi::call<void>(0x021C04B4, callRet1, arg2, arg3, arg4, 0, arg5);
    }
}

VERIFY(0x021B3BE8, func_021B3BE8);
