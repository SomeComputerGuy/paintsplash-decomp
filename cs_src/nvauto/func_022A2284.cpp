#include "paintsplash.h"
#include "Class_022A2284.h"

static void func_022A2284(Class_022A2284* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A2284, void, arg0, arg1, farg0);
    f32 callRet0;

    gabi::store<f32>(gabi::ea(arg0) + 4, farg0); gabi::store<s8>(gabi::ea(arg0), (s8)1);
    gabi::call<void>(0x022613F0, arg1);
    callRet0 = gabi::call<f32>(0x0225C4F4, arg1);
    gabi::store<f32>(gabi::ea(arg0) + 8, callRet0);
}

VERIFY(0x022A2284, func_022A2284);
