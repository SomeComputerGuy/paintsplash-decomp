#include "paintsplash.h"
#include "Class_0246A1B0.h"
#include "g_globals.h"

static void func_0246A1B0(Class_0246A1B0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246A1B0, void, arg0, arg1, arg2);
    f32 temp_f11;
    s32 temp_r10;
    u32 temp_r12;

    temp_r10 = (s32)((u32)arg2 >> 0x14 & 0xFF0);
    temp_r12 = (u32)(temp_r10 + 0x1009D7A4); temp_f11 = gabi::fmuls_ppc((f32)(f64)(arg2 & 0xFFFFFF), g_1004C950.get());
    gabi::store<f32>(gabi::ea(arg0), gabi::fmadds(gabi::load<f32>(temp_r12 + 4), temp_f11, gabi::load<f32>(0x1009D7A4 + temp_r10)));
    gabi::store<f32>(arg1, gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), temp_f11, gabi::load<f32>(temp_r12 + 8)));
}

VERIFY(0x0246A1B0, func_0246A1B0);
