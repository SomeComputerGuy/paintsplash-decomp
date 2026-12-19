#include "paintsplash.h"
#include "Class_100887E4.h"

static f32 func_025D4A54(Class_100887E4* arg0)
{
    PAINTSPLASH_FUNC(0x025D4A54, f32, arg0);
    f32 var_f31;
    u32 temp_r10;
    u32 temp_r3;

    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x8C);
    temp_r10 = arg0->field_0x58.get(); var_f31 = gabi::fadds_ppc(gabi::load<f32>(arg0->field_0x14.get() + 0x1C), gabi::load<f32>(arg0->field_0x2C.get() + 0x13C));
    if (temp_r10 != 0u) {
        var_f31 += gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r10 + 0x18) + 0x4C), temp_r10 + 0x10);
    }
    temp_r3 = arg0->field_0x60.get();
    if (temp_r3 != 0u) {
        var_f31 += gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0xF4), temp_r3);
    }
    gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x8C);
    return var_f31;
}

VERIFY(0x025D4A54, func_025D4A54);
