#include "paintsplash.h"

static void func_0230BA88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230BA88, void, arg0);
    s32 var_r0;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x10), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10)));
    callRet0 = gabi::call<s32>(0x02306A94, arg0);
    if (!(gabi::load<f32>(arg0 + 0x10) < gabi::load<f32>(callRet0 + 0x1EC))) {
        gabi::call<void>(0x02306AC4, arg0);
        callRet1 = gabi::call<s32>(0x0230C938, (s32)gabi::cpu->r[3]);
        if (callRet1 != 0) {
            gabi::call<void>(0x02306AC4, arg0);
            var_r0 = 2;
            callRet2 = gabi::call<s32>(0x0230C9CC, (s32)gabi::cpu->r[3], 0x100361F0, 0x100361C8);
            if (callRet2 != 0) {
                var_r0 = 1;
            }
            gabi::store<s32>(arg0 + 0xC, var_r0);
            gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x100361A8u));
        }
    }
}

VERIFY(0x0230BA88, func_0230BA88);
