#include "paintsplash.h"
#include "Class_0269ECDC.h"

static void func_0269EE54(Class_0269ECDC* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0269EE54, void, arg0, arg1, arg2, farg0);
    f32 temp_f1;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r31;
    s32 var_r11;
    s32 var_r26;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r29;
    s32 var_r3;
    u8 temp_r0;
    u32 temp_r3;
    s32 callRet0;

    var_r27 = 0;
    if (arg0->field_0x4.get() & 0x100) {
        temp_r12 = (s32)arg0->field_0x24.get(); var_r27 = 1; var_r3 = 0;
        if (temp_r12 != 0) {
            var_r3 = gabi::ea(arg0) + 0x24 + temp_r12;
        }
        callRet0 = gabi::call<s32>(0x0269EDA0, var_r3, arg2, farg0);
        gabi::store<s32>(arg1, callRet0);
    }
    temp_r0 = arg0->field_0xC.get();
    var_r26 = temp_r0 - var_r27;
    if (var_r27 < (s32)temp_r0) {
        var_r29 = var_r27 * 0x24; var_r27_2 = arg2 + var_r27 * 0xC;
        do {
            temp_r12_2 = (s32)arg0->field_0x24.get(); var_r11 = 0;
            if (temp_r12_2 != 0) {
                var_r11 = gabi::ea(arg0) + 0x24 + temp_r12_2;
            }
            temp_r3 = (u32)(var_r11 + var_r29);
            temp_r31 = gabi::load<s32>(temp_r3 + 4);
            temp_f1 = gabi::call<f32>(0x0269E848, (s32)temp_r3, var_r27_2, farg0);
            var_r26 -= 1;
            var_r27_2 += 0xC;
            gabi::store<f32>(arg1 + temp_r31, temp_f1);
            var_r29 += 0x24;
        } while (var_r26 != 0);
    }
}

VERIFY(0x0269EE54, func_0269EE54);
