#include "paintsplash.h"
#include "Class_02391BE4.h"
#include "g_globals.h"

static void func_02391BE4(Class_02391BE4* arg0)
{
    PAINTSPLASH_FUNC(0x02391BE4, void, arg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f13;
    u32 temp_r3;
    u32 temp_r9;
    f32 callRet0;

    var_f13 = gabi::fmadds(gabi::load<f32>(g_100B5F30.get() + 0x58), arg0->field_0x3C.get(), arg0->field_0x2C.get()); temp_f0 = arg0->field_0x38.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x2C, var_f13);
    if (temp_f0 < var_f13) {
        var_f13 -= temp_f0;
        gabi::store<f32>(gabi::ea(arg0) + 0x2C, var_f13);
    }
    temp_r9 = gabi::load<u32>(gabi::load<u32>(arg0->field_0x8.get() + 0x5C));
    if (temp_r9 != 0u) {
        gabi::store<f32>(arg0->field_0x58.get() + 0x2C, gabi::load<f32>(temp_r9 + 0x164));
        gabi::store<f32>(arg0->field_0x58.get() + 0x30, gabi::load<f32>(temp_r9 + 0x180));
        gabi::store<f32>(arg0->field_0x58.get() + 0x34, gabi::load<f32>(temp_r9 + 0x58));
        gabi::store<f32>(arg0->field_0x58.get() + 0x48, gabi::load<f32>(temp_r9 + 0x5C));
        var_f13 = arg0->field_0x2C.get();
    }
    gabi::store<f32>(arg0->field_0x58.get() + 0x24, var_f13);
    gabi::store<f32>(arg0->field_0x58.get() + 0x28, arg0->field_0x30.get());
    temp_f12 = gabi::fadds_ppc(arg0->field_0x4C.get(), gabi::load<f32>(g_100B5F30.get() + 0x58));
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, temp_f12);
    if (arg0->field_0x48.get() < temp_f12) {
        gabi::store<f32>(gabi::ea(arg0) + 0x44, arg0->field_0x40.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x4C, g_1003E040.get());
        callRet0 = gabi::call<f32>(0x02413D18, g_1003E0C0.get(), g_1003E0C4.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x40, callRet0);
    }
    gabi::store<f32>(arg0->field_0x58.get() + 0x3C, arg0->field_0x48.get());
    gabi::store<f32>(arg0->field_0x58.get() + 0x38, arg0->field_0x4C.get());
    gabi::store<f32>(arg0->field_0x58.get() + 0x40, arg0->field_0x40.get());
    gabi::store<f32>(arg0->field_0x58.get() + 0x44, arg0->field_0x44.get());
    gabi::store<s8>(arg0->field_0x58.get() + 0x14, (s8)1);
    temp_r3 = arg0->field_0x58.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3);
}

VERIFY(0x02391BE4, func_02391BE4);
