#include "paintsplash.h"

static void func_021A7704()
{
    PAINTSPLASH_FUNC(0x021A7704, void);
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;

    temp_f7 = gabi::load<f32>(0x10046784u);
    temp_f12 = gabi::fmadds(temp_f7, gabi::load<f32>(0x1004677Cu), gabi::load<f32>(0x10020A18u)); temp_f9 = gabi::load<f32>(0x100207BCu);
    temp_f7_2 = gabi::fmuls_ppc(temp_f12, gabi::load<f32>(0x100204ACu)); temp_f8 = gabi::load<f32>(0x10020A14u);
    gabi::store<f32>(0x100D6B14u, gabi::load<f32>(0x10020A10u));
    gabi::store<f32>(0x100D6B18u, temp_f8); gabi::store<f32>(0x100D6B1Cu, temp_f8); temp_f11 = gabi::fmsubs(temp_f12, temp_f9, gabi::fmuls_ppc(temp_f7_2, temp_f9));
    gabi::store<f32>(0x100D6B10u, gabi::fmuls_ppc(temp_f7, gabi::load<f32>(0x10020A1Cu)));
    gabi::store<f32>(0x100D6B08u, temp_f12); gabi::store<f32>(0x100D6B0Cu, temp_f11);
}

VERIFY(0x021A7704, func_021A7704);
