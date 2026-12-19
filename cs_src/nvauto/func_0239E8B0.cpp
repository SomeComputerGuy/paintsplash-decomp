#include "paintsplash.h"
#include "Class_0239EED4.h"
#include "g_globals.h"

static f32 func_0239E8B0(Class_0239EED4* arg0)
{
    PAINTSPLASH_FUNC(0x0239E8B0, f32, arg0);
    f32 temp_f1;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = g_100B528C.get(); temp_f31 = gabi::fadds_ppc(arg0->field_0x164.get(), g_100B5288.get());
    temp_f1 = gabi::call<f32>(0x0239E88C, gabi::ea(arg0));
    return gabi::fmadds(temp_f1, gabi::fdivs_ppc(temp_f31, gabi::fmuls_ppc(gabi::fmuls_ppc(2.0f, gabi::fadds_ppc(temp_f30, temp_f1)), g_1009D364.get())), temp_f30);
}

VERIFY(0x0239E8B0, func_0239E8B0);
