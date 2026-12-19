#include "paintsplash.h"
#include "Class_021C18D0.h"

static void func_021C1CD0(Class_021C18D0* arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x021C1CD0, void, arg0, arg1, farg0, farg1, farg2);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r27;
    u32 var_r29;
    u32 var_r30;
    s32 callRet0;

    var_r27 = 0;
    if ((s32)arg0->field_0x3048.get() > 0) {
        var_r30 = (u32)(gabi::ea(arg0) + 0x2D70);
loop_2:
        if ((gabi::load<s32>(var_r30) | gabi::load<s32>(var_r30 + 4)) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, (s32)var_r30);
            if (callRet0 != 0) {
                if ((gabi::load<s32>(var_r30) | gabi::load<s32>(var_r30 + 4)) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)var_r30)), temp_r3 == 0 != 0)) {
                    var_r29 = 0u;
                    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0) {
                        goto block_9;
                    }
                    goto block_10;
                }
                var_r29 = gabi::load<u32>(temp_r3);
                if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0) {
block_9:
                    temp_r3_2 = gabi::call<s32>(0x02414A40, arg1);
                    if (temp_r3_2 == 0) {
                        goto block_10;
                    }
                    if (var_r29 != gabi::load<u32>(temp_r3_2)) {
                        goto block_13;
                    }
                    gabi::store<f32>(var_r30 + 0x20, farg1); gabi::store<f32>(var_r30 + 0x1C, farg0); gabi::store<f32>(var_r30 + 0x24, farg2);
                    return;
                }
block_10:
                if (var_r29 == 0) {
                    gabi::store<f32>(var_r30 + 0x20, farg1); gabi::store<f32>(var_r30 + 0x1C, farg0); gabi::store<f32>(var_r30 + 0x24, farg2);
                    return;
                }
                goto block_13;
            }
block_13:
            var_r30 += 0x38;
            var_r27 += 1;
            goto block_15;
        }
        var_r27 += 1;
        var_r30 += 0x38;
block_15:
        if (var_r27 >= (s32)arg0->field_0x3048.get()) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x021C1CD0, func_021C1CD0);
