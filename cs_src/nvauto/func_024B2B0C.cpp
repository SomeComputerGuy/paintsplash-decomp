#include "paintsplash.h"
#include "Class_024B2B0C.h"
#include "g_globals.h"

static void func_024B2B0C(Class_024B2B0C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024B2B0C, void, arg0, arg1, arg2);
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = g_100B5F40.get();
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r12 + 0x5C));
    gabi::store<f32>(arg1, gabi::load<f32>(temp_r12 + 0x60));
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r12 + 0x64));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024B2B0C, func_024B2B0C);
