#include "paintsplash.h"

static void func_02133720(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02133720, void, arg0);
    f32 temp_f1;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;

    temp_f27 = gabi::load<f32>(arg0 + 0x4C); temp_f29 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x6C), gabi::load<f32>(arg0 + 0x24)); temp_f28 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x70), gabi::load<f32>(arg0 + 0x28)); temp_f24 = gabi::load<f32>(arg0 + 0x48); temp_f26 = gabi::load<f32>(arg0 + 0x50); temp_f30 = gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x74), gabi::load<f32>(arg0 + 0x2C));
    temp_f31 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x78), gabi::load<f32>(arg0 + 0x30)), gabi::load<f32>(arg0 + 0x154)));
    temp_f25 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x7C), gabi::load<f32>(arg0 + 0x34)), gabi::load<f32>(arg0 + 0x158)));
    temp_f1 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x80), gabi::load<f32>(arg0 + 0x38)), gabi::load<f32>(arg0 + 0x15C)));
    gabi::store<f32>(arg0 + 0xB0, temp_f25);
    gabi::store<f32>(arg0 + 0xB8, gabi::load<f32>(arg0 + 0x90));
    gabi::store<f32>(arg0 + 0x9C, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f26, gabi::load<f32>(arg0 + 0x5C)), gabi::load<f32>(arg0 + 0x68)), gabi::load<f32>(arg0 + 0x20)));
    gabi::store<f32>(arg0 + 0x98, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f27, gabi::load<f32>(arg0 + 0x58)), gabi::load<f32>(arg0 + 0x64)), gabi::load<f32>(arg0 + 0x1C)));
    gabi::store<f32>(arg0 + 0xA8, temp_f30);
    gabi::store<f32>(arg0 + 0xC4, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x8C), gabi::load<f32>(arg0 + 0x150)));
    gabi::store<f32>(arg0 + 0xBC, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x84), gabi::load<f32>(arg0 + 0x148)));
    gabi::store<f32>(arg0 + 0xA0, temp_f29); gabi::store<f32>(arg0 + 0xA4, temp_f28);
    gabi::store<f32>(arg0 + 0x94, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f24, gabi::load<f32>(arg0 + 0x54)), gabi::load<f32>(arg0 + 0x60)), gabi::load<f32>(arg0 + 0x18)));
    gabi::store<f32>(arg0 + 0xB4, temp_f1); gabi::store<f32>(arg0 + 0xAC, temp_f31);
    gabi::store<f32>(arg0 + 0xC0, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x88), gabi::load<f32>(arg0 + 0x14C)));
}

VERIFY(0x02133720, func_02133720);
