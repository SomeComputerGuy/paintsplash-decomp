#include "paintsplash.h"
#include "Class_022AE2FC.h"

static void func_022AE2FC(Class_022AE2FC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AE2FC, void, arg0, arg1);
    s32 temp_r3;
    f32 callRet0;

    gabi::store<s32>(gabi::ea(arg0) + 0x10, arg1);
    temp_r3 = gabi::call<s32>(0x022AE1C8, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, temp_r3);
    callRet0 = gabi::call<f32>(0x022AE2B4, temp_r3);
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, callRet0);
}

VERIFY(0x022AE2FC, func_022AE2FC);
