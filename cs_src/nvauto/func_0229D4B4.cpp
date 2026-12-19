#include "paintsplash.h"
#include "Class_022A1998.h"
#include "g_globals.h"

static s32 func_0229D4B4(Class_022A1998* arg0)
{
    PAINTSPLASH_FUNC(0x0229D4B4, s32, arg0);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r31 = (s32)arg0->field_0x4.get();
    callRet0 = gabi::call<s32>(0x0231C808, temp_r31);
    if (callRet0 == 0 && gabi::call<s32>(0x0231D034, temp_r31) == 0 && (((temp_r3 = g_100B5EDC.get()), (temp_r3_2 = g_100B5EDC.get()), (temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x44), temp_r3)), (temp_f1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x4C), temp_r3_2)), (temp_f0 = g_1002C60C.get()), __builtin_fabsf(temp_f31) < temp_f0 == 0) || !(__builtin_fabsf(temp_f1) < temp_f0))) {
        return 1;
    }
    return 0;
}

VERIFY(0x0229D4B4, func_0229D4B4);
