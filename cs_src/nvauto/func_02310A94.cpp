#include "paintsplash.h"

static void func_02310A94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310A94, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    gabi::call<void>(0x02301B8C, callRet0, 1);
    callRet1 = gabi::call<s32>(0x02306A78, arg0);
    if (gabi::load<s32>(callRet1 + 0x8918) == 6 || gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) == 8 || gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) == 7) {
        temp_f0 = gabi::load<f32>(0x1003689Cu);
        gabi::store<s32>(arg0 + 0xC, 2); gabi::store<f32>(arg0 + 0x10, temp_f0);
        return;
    }
    temp_f0_2 = gabi::load<f32>(0x1003689Cu);
    gabi::store<s32>(arg0 + 0xC, 6); gabi::store<f32>(arg0 + 0x10, temp_f0_2);
}

VERIFY(0x02310A94, func_02310A94);
