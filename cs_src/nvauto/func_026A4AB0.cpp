#include "paintsplash.h"
#include "Class_026A4AB0.h"

static void func_026A4AB0(Class_026A4AB0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026A4AB0, void, arg0, arg1, arg2, arg3);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r31;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r9;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    u32 temp_r7_2;
    s32 callRet0;

    temp_r11 = (s32)arg0->field_0x4.get(); temp_r6 = (s32)arg0->field_0x10.get(); var_r3 = 0; temp_r7 = gabi::ea(arg0) + 0x10;
    if (temp_r6 != 0) {
        var_r3 = temp_r7 + temp_r6;
    }
    temp_r31 = gabi::load<s32>(var_r3 + arg1 * 8); var_r3_2 = 0; temp_r0 = (s32)arg0->field_0x14.get();
    if (temp_r6 != 0) {
        var_r3_2 = temp_r7 + temp_r6;
    }
    temp_r7_2 = (u32)(var_r3_2 + (arg1 + arg2 - 1) * 8); var_r3_3 = 0; temp_r5 = (s32)arg0->field_0x0.get();
    temp_r9 = (s32)(((temp_r11 & 1) + 1 & 0x20 ? 0u : (u32)(u32)(gabi::load<s32>(temp_r7_2) - temp_r31) >> ((temp_r11 & 1) + 1 & 0x1F)) + gabi::load<s32>(temp_r7_2 + 4));
    if (temp_r0 != 0) {
        var_r3_3 = gabi::ea(arg0) + 0x14 + temp_r0;
    }
    callRet0 = gabi::call<s32>(0x0269A220, var_r3_3, 0);
    gabi::call<void>(0xC0004EB0, temp_r5, temp_r9, temp_r11, callRet0 + temp_r31, (s32)arg0->field_0x18.get());
}

VERIFY(0x026A4AB0, func_026A4AB0);
