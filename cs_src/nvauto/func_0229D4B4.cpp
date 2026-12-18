#include "paintsplash.h"

static s32 func_0229D4B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229D4B4, s32, arg0);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r31 = gabi::load<s32>(arg0 + 4);
    callRet0 = gabi::call<s32>(0x0231C808, temp_r31);
    if (callRet0 == 0 && gabi::call<s32>(0x0231D034, temp_r31) == 0 && (((temp_r3 = gabi::load<u32>(0x100B5EDCu)), (temp_r3_2 = gabi::load<u32>(0x100B5EDCu)), (temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x44), temp_r3)), (temp_f1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x4C), temp_r3_2)), (temp_f0 = gabi::load<f32>(0x1002C60Cu)), __builtin_fabsf(temp_f31) < temp_f0 == 0) || !(__builtin_fabsf(temp_f1) < temp_f0))) {
        return 1;
    }
    return 0;
}

VERIFY(0x0229D4B4, func_0229D4B4);
