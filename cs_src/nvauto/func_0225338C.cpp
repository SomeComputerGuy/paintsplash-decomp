#include "paintsplash.h"
#include "Class_0225338C.h"
#include "g_globals.h"

static void func_0225338C(Class_0225338C* arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0225338C, void, arg0, farg0, farg1, farg2);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x022579BC, farg2, g_10029FE0.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x30, callRet0);
}

VERIFY(0x0225338C, func_0225338C);
