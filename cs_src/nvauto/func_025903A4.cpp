#include "paintsplash.h"

static s32 func_025903A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025903A4, s32, arg0, arg1, arg2);
    s32 temp_r26;
    s32 temp_r28;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_ret;
    s32 var_r26;
    u32 temp_r29;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;
    s32 callRet14;
    u32 temp_retR4;

    temp_r28 = gabi::call<s32>(0x0265E8E0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        temp_r31_2 = gabi::load<s32>(temp_r28);
        callRet1 = gabi::call<s32>(0x0211E564, arg1);
        temp_r31_3 = gabi::call<s32>(0x026739E0, temp_r31_2, callRet1);
        var_r26 = 0;
        callRet2 = gabi::call<s32>(0x0211E628, arg2);
        if (callRet2 > 0) {
            temp_r26 = gabi::load<s32>(temp_r28);
            callRet3 = gabi::call<s32>(0x0211E564, arg2);
            var_r26 = gabi::call<s32>(0x026739E0, temp_r26, callRet3);
        }
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet5 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet4 + 0x34));
        gabi::store<s32>(callRet5, temp_r31_3);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet7 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet6 + 0x34) + 0x10);
        gabi::store<s32>(callRet7, var_r26);
    }
    callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_ret = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet8 + 0x34)); temp_retR4 = gabi::cpu->r[4];
    temp_r29 = gabi::load<u32>(temp_ret);
    if (temp_r29 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r29) + 0x24), temp_r29, temp_retR4) == 0) {
        callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet9 + 0x14, 0);
        return 0;
    }
    callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet11 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet10 + 0x34) + 0x10);
    temp_r31 = gabi::load<u32>(callRet11);
    if (temp_r31 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r31) + 0x24), temp_r31) == 0) {
        callRet12 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet12 + 0x14, 0);
        return 0;
    }
    callRet13 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet13 + 0x14, 1);
    callRet14 = gabi::call<s32>(0x0211E564, arg0);
    return gabi::call<s32>(0x02658D40, temp_r28, callRet14, (s32)temp_r29, (s32)temp_r31);
}

VERIFY(0x025903A4, func_025903A4);
