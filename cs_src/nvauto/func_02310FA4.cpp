#include "paintsplash.h"

static void func_02310FA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310FA4, void, arg0);
    s32 callRet0;

    gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x10), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10)));
    callRet0 = gabi::call<s32>(0x02306A94, arg0);
    if (!(gabi::load<f32>(arg0 + 0x10) < (f32)(f64)gabi::load<s32>(callRet0 + 0x3C))) {
        gabi::store<s32>(arg0 + 0xC, 0xA);
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x1003689Cu));
    }
}

VERIFY(0x02310FA4, func_02310FA4);
