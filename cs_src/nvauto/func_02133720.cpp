#include "paintsplash.h"
#include "Class_02133720.h"

static void func_02133720(Class_02133720* arg0)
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

    temp_f27 = arg0->field_0x4C.get(); temp_f29 = gabi::fmuls_ppc(arg0->field_0x6C.get(), arg0->field_0x24.get()); temp_f28 = gabi::fmuls_ppc(arg0->field_0x70.get(), arg0->field_0x28.get()); temp_f24 = arg0->field_0x48.get(); temp_f26 = arg0->field_0x50.get(); temp_f30 = gabi::fmuls_ppc(arg0->field_0x74.get(), arg0->field_0x2C.get());
    temp_f31 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(arg0->field_0x78.get(), arg0->field_0x30.get()), arg0->field_0x154.get()));
    temp_f25 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(arg0->field_0x7C.get(), arg0->field_0x34.get()), arg0->field_0x158.get()));
    temp_f1 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::fadds_ppc(arg0->field_0x80.get(), arg0->field_0x38.get()), arg0->field_0x15C.get()));
    gabi::store<f32>(gabi::ea(arg0) + 0xB0, temp_f25);
    gabi::store<f32>(gabi::ea(arg0) + 0xB8, arg0->field_0x90.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x9C, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f26, arg0->field_0x5C.get()), arg0->field_0x68.get()), arg0->field_0x20.get()));
    gabi::store<f32>(gabi::ea(arg0) + 0x98, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f27, arg0->field_0x58.get()), arg0->field_0x64.get()), arg0->field_0x1C.get()));
    gabi::store<f32>(gabi::ea(arg0) + 0xA8, temp_f30);
    gabi::store<f32>(gabi::ea(arg0) + 0xC4, gabi::fadds_ppc(arg0->field_0x8C.get(), arg0->field_0x150.get()));
    gabi::store<f32>(gabi::ea(arg0) + 0xBC, gabi::fadds_ppc(arg0->field_0x84.get(), arg0->field_0x148.get()));
    gabi::store<f32>(gabi::ea(arg0) + 0xA0, temp_f29); gabi::store<f32>(gabi::ea(arg0) + 0xA4, temp_f28);
    arg0->field_0x94 = gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(temp_f24, arg0->field_0x54.get()), arg0->field_0x60.get()), arg0->field_0x18.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xB4, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0xAC, temp_f31);
    arg0->field_0xC0 = gabi::fadds_ppc(arg0->field_0x88.get(), arg0->field_0x14C.get());
}

VERIFY(0x02133720, func_02133720);
