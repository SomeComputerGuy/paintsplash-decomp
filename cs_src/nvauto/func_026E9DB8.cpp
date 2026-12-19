#include "paintsplash.h"
#include "Class_026E9DB8.h"
#include "g_globals.h"

static void func_026E9DB8(Class_026E9DB8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026E9DB8, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_f13 = gabi::load<f32>(arg2); temp_r12 = (u32)(gabi::ea(arg0) + arg1 * 0xC);
    temp_f13_2 = temp_f13 >= 0.0f ? temp_f13 : g_100AA5D0.get(); temp_r12_2 = temp_r12 + 0x498;
    if (temp_f13_2 != gabi::load<f32>(temp_r12 + 0x498)) {
        gabi::store<f32>(temp_r12 + 0x498, temp_f13_2);
        arg0->field_0x380 = (u16)(arg0->field_0x380.get() | 8);
    }
    temp_f0 = gabi::load<f32>(arg2 + 4);
    if (temp_f0 != gabi::load<f32>(temp_r12_2 + 4)) {
        gabi::store<f32>(temp_r12_2 + 4, temp_f0);
        arg0->field_0x380 = (u16)(arg0->field_0x380.get() | 8);
    }
    temp_f13_3 = gabi::load<f32>(arg2 + 8);
    if (temp_f13_3 != gabi::load<f32>(temp_r12_2 + 8)) {
        gabi::store<f32>(temp_r12_2 + 8, temp_f13_3);
        arg0->field_0x380 = (u16)(arg0->field_0x380.get() | 8);
    }
}

VERIFY(0x026E9DB8, func_026E9DB8);
