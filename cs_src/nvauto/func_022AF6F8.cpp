#include "paintsplash.h"
#include "g_globals.h"

static void func_022AF6F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AF6F8, void, arg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x022AD8F8, arg0);
    if (callRet0 == g_1002DFD8.get()) {
        gabi::call<void>(0x022AEA30, arg0, g_1002DFDC.get());
    }
}

VERIFY(0x022AF6F8, func_022AF6F8);
