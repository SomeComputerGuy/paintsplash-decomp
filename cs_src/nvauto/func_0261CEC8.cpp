#include "paintsplash.h"

static void func_0261CEC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261CEC8, void, arg0);
    s32 temp_cr0_lt;
    s32 var_r28;
    u32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x026131EC, callRet0);
    var_r28 = 0;
    if (gabi::load<s32>(arg0 + 0x142C) > 0) {
        var_r29 = (u32)(arg0 - 0x2C);
        do {
            temp_cr0_lt = gabi::load<s32>(var_r29 + 0x54) < 0;
            var_r29 += 0x34;
            if (temp_cr0_lt == 0) {
                callRet1 = gabi::call<s32>(0x02611510);
                callRet2 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet1 + 0x58), var_r28);
                gabi::call<void>(0x02424300, gabi::load<s32>(callRet2), 0x1009071C, 0, 1);
                callRet3 = gabi::call<s32>(0x02611510);
                callRet4 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet3 + 0x58), var_r28);
                gabi::store<s8>(gabi::load<u32>(callRet4) + 0x124, (s8)1);
                callRet5 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x0261412C, callRet5, var_r28);
            }
            var_r28 += 1;
        } while (var_r28 < gabi::load<s32>(arg0 + 0x142C));
    }
    callRet6 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0242BF8C, gabi::load<s32>(callRet6 + 0x58));
    gabi::store<s8>(arg0 + 0x144F, (s8)0); gabi::store<s8>(arg0 + 0x144D, (s8)0); gabi::store<s8>(arg0 + 0x144E, (s8)0);
    gabi::call<void>(0x026174F8, arg0, 1);
    gabi::store<s32>(arg0, 4);
}

VERIFY(0x0261CEC8, func_0261CEC8);
