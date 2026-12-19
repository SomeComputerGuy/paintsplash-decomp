#include "paintsplash.h"
#include "Class_0225F9C4.h"

static void func_0225F9C4(Class_0225F9C4* arg0)
{
    PAINTSPLASH_FUNC(0x0225F9C4, void, arg0);
    f32 temp_f12;
    f32 temp_r0;

    temp_f12 = arg0->field_0x2B8_f32.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x2A8, gabi::load<f32>(gabi::ea(arg0) + 0x29C));
    gabi::store<f32>(gabi::ea(arg0) + 0x29C, arg0->field_0x290_f32.get());
    temp_r0 = gabi::load<f32>(gabi::ea(arg0) + 0x294);
    gabi::store<f32>(gabi::ea(arg0) + 0x294, arg0->field_0x288_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x2A0, temp_r0);
    gabi::store<f32>(gabi::ea(arg0) + 0x2A4, gabi::load<f32>(gabi::ea(arg0) + 0x298));
    gabi::store<f32>(gabi::ea(arg0) + 0x298, arg0->field_0x28C_f32.get());
    if (temp_f12 != arg0->field_0x288_f32.get() || arg0->field_0x2BC_f32.get() != arg0->field_0x28C_f32.get() || arg0->field_0x2C0_f32.get() != arg0->field_0x290_f32.get()) {
        gabi::store<f32>(gabi::ea(arg0) + 0x2C4, temp_f12);
        gabi::store<f32>(gabi::ea(arg0) + 0x2CC, arg0->field_0x2C0_f32.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x2C8, arg0->field_0x2BC_f32.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x2C0, arg0->field_0x290_f32.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x2BC, arg0->field_0x28C_f32.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x2B8, arg0->field_0x288_f32.get());
    }
}

VERIFY(0x0225F9C4, func_0225F9C4);
