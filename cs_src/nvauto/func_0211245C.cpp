#include "paintsplash.h"
#include "Class_0211245C.h"

static void func_0211245C(Class_0211245C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211245C, void, arg0, arg1);
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r3;

    temp_f22 = -arg0->field_0x18.get(); temp_f19 = -arg0->field_0x0.get(); temp_f23 = -arg0->field_0x1C.get(); temp_f18 = -arg0->field_0x4.get(); temp_f24 = -arg0->field_0x20.get(); temp_f25 = -arg0->field_0x24.get(); temp_f20 = -arg0->field_0x10.get(); temp_f17 = -arg0->field_0x8.get(); temp_f16 = -arg0->field_0xC.get(); temp_f31 = -arg0->field_0x3C.get(); temp_f26 = -arg0->field_0x28.get(); temp_f27 = -arg0->field_0x2C.get(); temp_f21 = -arg0->field_0x14.get(); temp_f28 = -arg0->field_0x30.get(); temp_f29 = -arg0->field_0x34.get(); var_r3 = arg1; temp_f30 = -arg0->field_0x38.get();
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x40)), var_r3 == 0 == 0)) {
        gabi::store<f32>(var_r3 + 0x34, temp_f29); gabi::store<f32>(var_r3 + 0x3C, temp_f31); gabi::store<f32>(var_r3 + 0x24, temp_f25); gabi::store<f32>(var_r3 + 0x2C, temp_f27); gabi::store<f32>(var_r3 + 0x14, temp_f21); gabi::store<f32>(var_r3 + 0x1C, temp_f23); gabi::store<f32>(var_r3 + 4, temp_f18); gabi::store<f32>(var_r3 + 0xC, temp_f16); gabi::store<f32>(var_r3 + 8, temp_f17); gabi::store<f32>(var_r3, temp_f19); gabi::store<f32>(var_r3 + 0x18, temp_f22); gabi::store<f32>(var_r3 + 0x10, temp_f20); gabi::store<f32>(var_r3 + 0x28, temp_f26); gabi::store<f32>(var_r3 + 0x20, temp_f24); gabi::store<f32>(var_r3 + 0x38, temp_f30); gabi::store<f32>(var_r3 + 0x30, temp_f28);
    }
}

VERIFY(0x0211245C, func_0211245C);
