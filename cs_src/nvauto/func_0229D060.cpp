#include "paintsplash.h"

static void func_0229D060(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229D060, void, arg0, arg1);
    f32 temp_f0;
    u32 temp_r12;
    s32 callRet0;

    if (gabi::load<u32>(arg0 + 4) != 0u) {
        callRet0 = gabi::call<s32>(0x02264E6C, arg1);
        if (callRet0 == 9) {
            gabi::call<void>(0x0229CF4C, arg0, arg1);
            return;
        }
        temp_f0 = gabi::load<f32>(0x1002BD20u); temp_r12 = gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x64);
        if (gabi::load<f32>(temp_r12 + 0x28) != temp_f0) {
            gabi::store<f32>(temp_r12 + 0x28, temp_f0);
            gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
        }
    }
}

VERIFY(0x0229D060, func_0229D060);
