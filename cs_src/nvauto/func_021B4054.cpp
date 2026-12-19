#include "paintsplash.h"
#include "Class_021B4054.h"

static s32 func_021B4054(Class_021B4054* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B4054, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r27;
    s32 var_r28;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r28 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r27 = 0;
loop_4:
            temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r27);
            if (temp_r3 != 0) {
                temp_r3_2 = (u32)gabi::call<s32>(0x021349C0, temp_r3);
                temp_r7 = gabi::load<s32>(temp_r3_2 + 0x204);
                if (temp_r7 & 0x80 || temp_r7 & 0x40000 || gabi::call<s32>(0x021C0F18, (s32)temp_r3_2, arg2) != 0) {
                    var_r27 += 4;
                    var_r28 += 1;
                    goto block_11;
                }
                return 0;
            }
            var_r28 += 1;
            var_r27 += 4;
block_11:
            if (var_r28 >= (s32)arg0->field_0x3414.get()) {
                return 1;
            }
            goto loop_4;
        }
        return 1;
    }
    callRet0 = gabi::call<s32>(0x02414A40, arg1);
    callRet1 = gabi::call<s32>(0x021349C0, callRet0);
    return gabi::call<s32>(0x021C0F18, callRet1, arg2);
}

VERIFY(0x021B4054, func_021B4054);
