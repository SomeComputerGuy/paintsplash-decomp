#include "paintsplash.h"
#include "Class_025CC208.h"
#include "g_globals.h"

static void func_025CC208(Class_025CC208* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x025CC208, void, arg0, farg0, farg1);
    f32 temp_f10;
    f32 temp_f13;
    u32 temp_r12;

    temp_f13 = g_100880E4.get();
    gabi::store<f32>(arg0->field_0x4.get() + 0x30, farg0);
    temp_r12 = arg0->field_0x4.get();
    temp_f10 = gabi::load<f32>(temp_r12 + 0x30);
    if (farg1 == temp_f13) {
        gabi::store<f32>(temp_r12 + 0x2C, temp_f10);
        gabi::store<f32>(arg0->field_0x4.get() + 0x34, temp_f13);
        return;
    }
    gabi::store<f32>(temp_r12 + 0x34, (temp_f10 - gabi::load<f32>(temp_r12 + 0x2C)) / (farg1 / g_100880EC.get()));
}

VERIFY(0x025CC208, func_025CC208);
