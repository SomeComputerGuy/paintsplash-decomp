#include "paintsplash.h"
#include "Class_0229D060.h"
#include "g_globals.h"

static void func_0229D060(Class_0229D060* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229D060, void, arg0, arg1);
    f32 temp_f0;
    u32 temp_r12;
    s32 callRet0;

    if (arg0->field_0x4.get() != 0u) {
        callRet0 = gabi::call<s32>(0x02264E6C, arg1);
        if (callRet0 == 9) {
            gabi::call<void>(0x0229CF4C, gabi::ea(arg0), arg1);
            return;
        }
        temp_f0 = g_1002BD20.get(); temp_r12 = gabi::load<u32>(arg0->field_0x4.get() + 0x64);
        if (gabi::load<f32>(temp_r12 + 0x28) != temp_f0) {
            gabi::store<f32>(temp_r12 + 0x28, temp_f0);
            gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
        }
    }
}

VERIFY(0x0229D060, func_0229D060);
