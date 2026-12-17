#include "paintsplash.h"

static void func_0230A3A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230A3A4, void, arg0);
    s32 callRet0;

    gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x10), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10)));
    callRet0 = gabi::call<s32>(0x02306A94, arg0);
    if (!(gabi::load<f32>(arg0 + 0x10) < gabi::load<f32>(callRet0 + 0x1C0))) {
        gabi::call<void>(0x02309F98, arg0, 4);
    }
}

VERIFY(0x0230A3A4, func_0230A3A4);
