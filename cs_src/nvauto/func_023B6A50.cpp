#include "paintsplash.h"
#include "Class_023B6A50.h"
#include "g_globals.h"

static void func_023B6A50(Class_023B6A50* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023B6A50, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f13;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f13 = gabi::load<f32>(arg2); temp_f12 = gabi::load<f32>(arg1); temp_f9 = gabi::load<f32>(arg2 + 8);
    temp_f8 = gabi::fsubs_ppc(temp_f13, temp_f12); temp_f6 = gabi::load<f32>(arg1 + 8); temp_f11 = gabi::load<f32>(arg2 + 4);
    temp_f12_2 = gabi::fsubs_ppc(temp_f9, temp_f6); temp_f10 = gabi::load<f32>(arg1 + 4);
    temp_f7 = gabi::fsubs_ppc(temp_f11, temp_f10); temp_f0 = g_1003F690.get(); temp_f12_3 = g_1003F68C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x30, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x28, gabi::fdivs_ppc(temp_f0, temp_f12_2)); gabi::store<f32>(gabi::ea(arg0) + 0x18, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0xC, -gabi::fdivs_ppc(gabi::fadds_ppc(temp_f13, temp_f12), temp_f8)); gabi::store<f32>(gabi::ea(arg0) + 0x20, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 8, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 4, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x34, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x2C, -gabi::fdivs_ppc(gabi::fadds_ppc(temp_f9, temp_f6), temp_f12_2));
    arg0->field_0x3C = g_1003F688.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x10, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x1C, -gabi::fdivs_ppc(gabi::fadds_ppc(temp_f11, temp_f10), temp_f7)); gabi::store<f32>(gabi::ea(arg0) + 0x38, temp_f12_3); gabi::store<f32>(gabi::ea(arg0) + 0x14, gabi::fdivs_ppc(temp_f0, temp_f7)); gabi::store<f32>(gabi::ea(arg0), gabi::fdivs_ppc(temp_f0, temp_f8));
}

VERIFY(0x023B6A50, func_023B6A50);
