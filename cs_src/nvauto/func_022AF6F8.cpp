#include "paintsplash.h"

static void func_022AF6F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AF6F8, void, arg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x022AD8F8, arg0);
    if (callRet0 == gabi::load<f32>(0x1002DFD8u)) {
        gabi::call<void>(0x022AEA30, arg0, gabi::load<f32>(0x1002DFDCu));
    }
}

VERIFY(0x022AF6F8, func_022AF6F8);
