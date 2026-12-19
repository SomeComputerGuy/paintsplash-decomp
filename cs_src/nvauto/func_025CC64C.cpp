#include "paintsplash.h"
#include "Class_025CC64C.h"
#include "g_globals.h"

static void func_025CC64C(Class_025CC64C* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x025CC64C, void, arg0, farg0, farg1);
    f32 temp_f10;
    f32 temp_f13;
    u32 temp_r12;

    temp_f13 = g_100880E4.get();
    gabi::store<f32>(arg0->field_0x4.get() + 0xC4, farg0);
    temp_r12 = arg0->field_0x4.get();
    temp_f10 = gabi::load<f32>(temp_r12 + 0xC4);
    if (farg1 == temp_f13) {
        gabi::store<f32>(temp_r12 + 0xC0, temp_f10);
        gabi::store<f32>(arg0->field_0x4.get() + 0xC8, temp_f13);
        return;
    }
    gabi::store<f32>(temp_r12 + 0xC8, (temp_f10 - gabi::load<f32>(temp_r12 + 0xC0)) / (farg1 / g_100880EC.get()));
}

VERIFY(0x025CC64C, func_025CC64C);
