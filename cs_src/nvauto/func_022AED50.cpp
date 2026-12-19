#include "paintsplash.h"
#include "g_globals.h"

static void func_022AED50(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AED50, void, arg0, arg1);
    f32 temp_f11;
    f32 temp_f8;
    f32 spC;
    f32 sp8;

    sp8 = gabi::load<f32>(arg1 + 0x44); temp_f8 = gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x5C), g_1002E050.get()); spC = gabi::load<f32>(arg1 + 0x48);
    sp8 = gabi::fadds_ppc(gabi::fmuls_ppc(sp8, temp_f8), gabi::load<f32>(arg1 + 0x38)); spC = gabi::fadds_ppc(gabi::fmuls_ppc(spC, temp_f8), gabi::load<f32>(arg1 + 0x3C)); temp_f11 = gabi::fmadds(gabi::load<f32>(arg1 + 0x4C), temp_f8, gabi::load<f32>(arg1 + 0x40));
    gabi::store<f32>(arg0, sp8); gabi::store<f32>(arg0 + 8, temp_f11); gabi::store<f32>(arg0 + 4, spC);
}

VERIFY(0x022AED50, func_022AED50);
