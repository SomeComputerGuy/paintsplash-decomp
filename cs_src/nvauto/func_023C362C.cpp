#include "paintsplash.h"
#include "Class_023C348C.h"

static f32 func_023C362C(Class_023C348C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C362C, f32, arg0, arg1, arg2);
    f32 temp_f31;
    s32 var_r5;
    u32 temp_r12;
    u32 temp_r3;
    s32 callRet0;

    var_r5 = arg2;
    if (var_r5 < 0) {
        var_r5 = (s32)arg0->field_0x3C.get();
    }
    temp_r12 = (u32)(gabi::ea(arg0) + var_r5 * 4);
    temp_r3 = gabi::load<u32>(temp_r12 + 0x4C); temp_f31 = gabi::load<f32>(temp_r12 + 0x40);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x7C), temp_r3);
    return gabi::fmuls_ppc((f32)(f64)callRet0, temp_f31);
}

VERIFY(0x023C362C, func_023C362C);
