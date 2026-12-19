#include "paintsplash.h"
#include "Class_02380F60.h"
#include "g_globals.h"

static void func_02380F60(Class_02380F60* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02380F60, void, arg0, arg1, arg2);
    f32 temp_f13;
    s32 temp_r0;
    u32 temp_r12;

    temp_r0 = (s32)((u32)arg2 >> 0x14 & 0xFF0);
    temp_r12 = (u32)(temp_r0 + 0x1009D7A4); temp_f13 = gabi::fmuls_ppc((f32)(f64)(arg2 & 0xFFFFFF), g_1003C2F0.get());
    gabi::store<f32>(gabi::ea(arg0), gabi::fmadds(gabi::load<f32>(temp_r12 + 4), temp_f13, gabi::load<f32>(0x1009D7A4 + temp_r0)));
    gabi::store<f32>(arg1, gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), temp_f13, gabi::load<f32>(temp_r12 + 8)));
}

VERIFY(0x02380F60, func_02380F60);
