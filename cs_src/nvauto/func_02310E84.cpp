#include "paintsplash.h"

static void func_02310E84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310E84, void, arg0);
    f32 temp_f31;
    s32 temp_r28;
    s32 temp_r31;
    s32 var_r29;
    s32 callRet0;
    u32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    temp_r28 = gabi::load<s32>(callRet0 + 0x50);
    if (temp_r28 != 0) {
        gabi::call<void>(0x02304C80, temp_r28);
        gabi::call<void>(0x022F067C, temp_r28);
        temp_r31 = gabi::load<s32>(0x100B5EC8u); var_r29 = 0x100368BC;
        callRet1 = gabi::call<u32>(0x02385674, temp_r31, 0x100368B8);
        if (gabi::load<u32>(temp_r31 + 0x108) == callRet1) {
            var_r29 = 0x100368B0;
        }
        gabi::call<void>(0x022F1900, temp_r28, var_r29);
    }
    callRet2 = gabi::call<s32>(0x02306A78, arg0);
    gabi::call<void>(0x02300FD4, callRet2);
    gabi::call<void>(0x02306AC4, arg0);
    gabi::call<void>(0x0230C6D4, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02306AC4, arg0);
    gabi::call<void>(0x0230C674, 0);
    temp_f31 = gabi::load<f32>(0x1003689Cu);
    gabi::call<void>(0x025A1B34, 0x100368E0, 0x100368C4, 0, 0x21, temp_f31, temp_f31, gabi::load<f32>(0x100368A0u));
    gabi::store<f32>(arg0 + 0x10, temp_f31); gabi::store<s32>(arg0 + 0xC, 9);
}

VERIFY(0x02310E84, func_02310E84);
