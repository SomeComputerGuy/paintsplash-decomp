#include "paintsplash.h"

static void func_02265ED0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265ED0, void, arg0);
    u32 temp_r3;
    f32 callRet0;

    if (gabi::load<s32>(arg0 + 0x8A0) == 0) {
        callRet0 = gabi::call<f32>(0x022633DC, arg0);
        temp_r3 = (u32)gabi::call<s32>(0x02265B60, arg0, gabi::fmuls_ppc(callRet0, gabi::load<f32>(0x1002A630u)));
        gabi::store<s32>(temp_r3 + 0x44, 0); gabi::store<s32>(temp_r3 + 0x40, 0x18000021);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x138) + 0x1C), temp_r3, 0x1002A74C);
    }
}

VERIFY(0x02265ED0, func_02265ED0);
