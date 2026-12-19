#include "paintsplash.h"
#include "Class_022AEA44.h"
#include "g_globals.h"

static void func_022AE780(Class_022AEA44* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AE780, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    u32 temp_r12;

    temp_f12 = gabi::load<f32>(arg1);
    gabi::store<f32>(gabi::ea(arg0) + 0x5C, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 0x60, gabi::load<f32>(arg1 + 4));
    temp_f0 = g_1002E050.get(); temp_r12 = arg0->field_0x6C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x64, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(temp_r12 + 4, gabi::fmuls_ppc(temp_f12, temp_f0));
    gabi::store<f32>(temp_r12 + 8, gabi::fmuls_ppc(arg0->field_0x60.get(), temp_f0));
    gabi::store<f32>(temp_r12 + 0xC, gabi::fmuls_ppc(arg0->field_0x64.get(), temp_f0));
    gabi::call<void>(0x02286CAC, (s32)arg0->field_0x6C.get(), arg0->field_0x5C.get(), arg0->field_0x60.get(), arg0->field_0x64.get());
}

VERIFY(0x022AE780, func_022AE780);
