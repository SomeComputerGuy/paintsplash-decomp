#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_021A7704()
{
    PAINTSPLASH_FUNC(0x021A7704, void);
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;

    temp_f7 = g_10046784.get();
    temp_f12 = gabi::fmadds(temp_f7, g_1004677C.get(), g_10020A18.get()); temp_f9 = g_100207BC.get();
    temp_f7_2 = gabi::fmuls_ppc(temp_f12, g_100204AC.get()); temp_f8 = g_10020A14.get();
    gabi::store<f32>(0x100D6B14u, g_10020A10.get());
    gabi::store<f32>(0x100D6B18u, temp_f8); gabi::store<f32>(0x100D6B1Cu, temp_f8); temp_f11 = gabi::fmsubs(temp_f12, temp_f9, gabi::fmuls_ppc(temp_f7_2, temp_f9));
    gabi::store<f32>(0x100D6B10u, gabi::fmuls_ppc(temp_f7, g_10020A1C.get()));
    gabi::store<f32>(0x100D6B08u, temp_f12); gabi::store<f32>(0x100D6B0Cu, temp_f11);
}

VERIFY(0x021A7704, func_021A7704);
