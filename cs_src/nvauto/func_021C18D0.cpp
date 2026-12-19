#include "paintsplash.h"
#include "Class_021C18D0.h"
#include "g_globals.h"

static void func_021C18D0(Class_021C18D0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021C18D0, void, arg0, arg1, arg2, arg3);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r23;
    s32 var_r24;
    s32 var_r26;
    u32 var_r31;

    var_r24 = 3; temp_f30 = g_10021370.get(); var_r23 = 0xA; var_r31 = (u32)(gabi::ea(arg0) + 0x2DE0); temp_f31 = g_10021374.get(); var_r26 = 4;
loop_1:
    var_r31 += 0x38;
    if ((gabi::load<s32>(var_r31) | gabi::load<s32>(var_r31 + 4)) == 0 || gabi::call<s32>(0x02414A40, (s32)var_r31) == 0) {
        gabi::store<s8>(var_r31 + 0x30, (s8)0);
        gabi::store<s32>(var_r31, gabi::load<s32>(arg1));
        gabi::store<s32>(var_r31 + 4, gabi::load<s32>(arg1 + 4));
        gabi::store<f32>(var_r31 + 0x10, temp_f31); gabi::store<f32>(var_r31 + 0x14, temp_f31); gabi::store<f32>(var_r31 + 0x18, temp_f31); gabi::store<f32>(var_r31 + 0x1C, temp_f30); gabi::store<f32>(var_r31 + 0x20, temp_f30); gabi::store<f32>(var_r31 + 0x24, temp_f30); gabi::store<s8>(var_r31 + 0x31, (s8)arg2); gabi::store<s8>(var_r31 + 0x32, (s8)arg3);
        if (var_r24 >= (s32)arg0->field_0x3048.get()) {
            arg0->field_0x3048 = (s32)(var_r26);
        }
    } else {
        var_r23 -= 1;
        var_r24 += 1;
        var_r26 += 1;
        if (var_r23 == 0) {
            return;
        }
        goto loop_1;
    }
}

VERIFY(0x021C18D0, func_021C18D0);
