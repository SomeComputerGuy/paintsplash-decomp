#include "paintsplash.h"
#include "Class_022A1830.h"

static void func_022A17FC(Class_022A1830* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A17FC, void, arg0, arg1);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x0225C4F4, arg1);
    gabi::store<f32>(gabi::ea(arg0) + 8, callRet0);
}

VERIFY(0x022A17FC, func_022A17FC);
