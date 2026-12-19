#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02457DD8()
{
    PAINTSPLASH_FUNC(0x02457DD8, f32);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    callRet2 = gabi::call<s32>(0x021162B4, callRet1);
    if (callRet2 == 0) {
        return gabi::load<f32>(g_100B5F30.get() + 0x88);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    return gabi::call<f32>(0x02116288, callRet3);
}

VERIFY(0x02457DD8, func_02457DD8);
