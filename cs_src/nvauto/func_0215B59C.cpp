#include "paintsplash.h"

static f32 func_0215B59C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215B59C, f32, arg0, arg1);
    s32 callRet0;

    if ((gabi::load<s32>(arg0 + 0x530) | gabi::load<s32>(arg0 + 0x534)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x530) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
        gabi::call<void>(0x02134AD0, callRet0);
        return gabi::call<f32>(0x0216302C, (s32)gabi::cpu->r[3], arg1);
    }
    return gabi::load<f32>(0x1001B2B8u);
}

VERIFY(0x0215B59C, func_0215B59C);
