#include "paintsplash.h"

static void func_02327FCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02327FCC, void, arg0);
    u32 temp_r3;
    f32 callRet0;

    gabi::store<f32>(arg0 + 0xA58, gabi::load<f32>(0x10038010u));
    temp_r3 = (u32)gabi::call<s32>(0x0231F5D4, gabi::load<s32>(0x100B5EF0u));
    callRet0 = gabi::call<f32>(0x02413D18, gabi::load<f32>(temp_r3 + 0x8C), gabi::load<f32>(temp_r3 + 0x88));
    gabi::store<f32>(arg0 + 0xBF8, callRet0);
}

VERIFY(0x02327FCC, func_02327FCC);
