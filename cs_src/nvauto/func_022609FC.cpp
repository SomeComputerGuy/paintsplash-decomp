#include "paintsplash.h"
#include "Class_022609FC.h"

static void func_022609FC(Class_022609FC* arg0)
{
    PAINTSPLASH_FUNC(0x022609FC, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_r11;
    s32 temp_r3;
    u32 temp_r12;

    temp_f10 = arg0->field_0x2B8_f32.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x2A8, gabi::load<f32>(gabi::ea(arg0) + 0x29C));
    gabi::store<f32>(gabi::ea(arg0) + 0x29C, arg0->field_0x290_f32.get());
    temp_r11 = gabi::load<f32>(gabi::ea(arg0) + 0x294);
    gabi::store<f32>(gabi::ea(arg0) + 0x294, arg0->field_0x288_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x2A0, temp_r11);
    gabi::store<f32>(gabi::ea(arg0) + 0x2A4, gabi::load<f32>(gabi::ea(arg0) + 0x298));
    gabi::store<f32>(gabi::ea(arg0) + 0x298, arg0->field_0x28C_f32.get());
    if (temp_f10 != arg0->field_0x288_f32.get() || arg0->field_0x2BC_f32.get() != arg0->field_0x28C_f32.get() || arg0->field_0x2C0_f32.get() != arg0->field_0x290_f32.get()) {
        temp_f0 = arg0->field_0x2C0_f32.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x2C0, arg0->field_0x290_f32.get());
        temp_f12 = arg0->field_0x2BC_f32.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x2BC, arg0->field_0x28C_f32.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x2C8, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0x2CC, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x2C4, temp_f10);
        arg0->field_0x2B8_f32 = arg0->field_0x288_f32.get();
    }
    temp_r3 = gabi::call<s32>(0x022609F4, gabi::ea(arg0));
    if (temp_r3 != 0) {
        gabi::call<void>(0x021DF40C, temp_r3, gabi::ea(arg0) + 0x288);
    }
    temp_r12 = arg0->field_0x3B4.get();
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12, (s8)0);
    }
}

VERIFY(0x022609FC, func_022609FC);
