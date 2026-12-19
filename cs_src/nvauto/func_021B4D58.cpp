#include "paintsplash.h"
#include "Class_021B4D58.h"

static s32 func_021B4D58(Class_021B4D58* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B4D58, s32, arg0, arg1, arg2);
    s32 temp_r11;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r28;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r28 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r27 = 0;
loop_4:
            temp_r3_2 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r27);
            if (temp_r3_2 != 0) {
                temp_r3_3 = (u32)gabi::call<s32>(0x021349C0, temp_r3_2);
                temp_r11 = gabi::load<s32>(temp_r3_3 + 0x204);
                if (temp_r11 & 0x80 || temp_r11 & 0x40000 || ((temp_r3 = gabi::call<s32>(0x021C0AD0, (s32)temp_r3_3, arg2)), temp_r3 == 0 != 0)) {
                    var_r27 += 4;
                    var_r28 += 1;
                    goto block_11;
                }
                return temp_r3;
            }
            var_r28 += 1;
            var_r27 += 4;
block_11:
            if (var_r28 >= (s32)arg0->field_0x3414.get()) {
                return 0x10020D5E;
            }
            goto loop_4;
        }
        return 0x10020D5E;
    }
    callRet0 = gabi::call<s32>(0x02414A40, arg1);
    callRet1 = gabi::call<s32>(0x021349C0, callRet0);
    return gabi::call<s32>(0x021C0AD0, callRet1, arg2);
}

VERIFY(0x021B4D58, func_021B4D58);
