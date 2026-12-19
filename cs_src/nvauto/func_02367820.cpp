#include "paintsplash.h"
#include "Class_02367820.h"
#include "g_globals.h"

static void func_02367820(Class_02367820* arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02367820, void, arg0, farg0, farg1, farg2);
    f32 temp_f0;
    u32 temp_r12;

    gabi::store<f32>(gabi::ea(arg0) + 0xF0, farg1);
    temp_r12 = arg0->field_0x18C.get(); temp_f0 = g_10039D2C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0xF4, farg2); gabi::store<f32>(gabi::ea(arg0) + 0xEC, farg0);
    gabi::store<f32>(temp_r12, temp_f0); gabi::store<f32>(temp_r12 + 4, temp_f0);
    gabi::store<f32>(temp_r12 + 8, arg0->field_0xEC_f32.get());
    gabi::store<f32>(temp_r12 + 0xC, arg0->field_0xF0_f32.get());
    gabi::store<f32>(temp_r12 + 0x10, arg0->field_0xF4_f32.get());
    gabi::store<f32>(temp_r12 + 0x14, arg0->field_0xEC_f32.get());
    gabi::store<f32>(temp_r12 + 0x18, arg0->field_0xF0_f32.get());
    gabi::store<f32>(temp_r12 + 0x1C, arg0->field_0xF4_f32.get());
    gabi::store<f32>(temp_r12 + 0x20, arg0->field_0xEC_f32.get());
    gabi::store<f32>(temp_r12 + 0x24, arg0->field_0xF0_f32.get());
    gabi::store<f32>(temp_r12 + 0x28, arg0->field_0xF4_f32.get());
}

VERIFY(0x02367820, func_02367820);
