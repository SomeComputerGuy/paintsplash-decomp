#include "paintsplash.h"
#include "Class_023933AC.h"
#include "g_globals.h"

static void func_02393338(Class_023933AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02393338, void, arg0, arg1);
    f32 temp_f1;
    u32 temp_r0;
    u32 temp_r10;
    u32 temp_r12;

    temp_r10 = gabi::load<u32>(arg1 + 4); temp_r0 = gabi::load<u32>(arg1 + 8); temp_f1 = g_1003E548.get(); temp_r12 = gabi::load<u32>(arg0->field_0x14C.get() + 0x178);
    gabi::call<void>(0xC0005190, gabi::ea(arg0), temp_f1, temp_f1, (f32)(f64)temp_r10, (f32)(f64)temp_r0, gabi::load<f32>(temp_r12 + 0x14), gabi::load<f32>(temp_r12 + 0x18), (f32)gabi::cpu->f[7].ps0, (f32)gabi::cpu->f[8].ps0);
}

VERIFY(0x02393338, func_02393338);
