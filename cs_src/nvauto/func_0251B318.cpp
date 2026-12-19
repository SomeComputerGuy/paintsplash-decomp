#include "paintsplash.h"

static void func_0251B318(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0251B318, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 8)) {
            temp_r28 = gabi::call<s32>(0x0226DBCC, arg0);
            callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
                temp_r30 = gabi::call<s32>(0x0211E564, arg2);
                callRet1 = gabi::call<s32>(0x0211E564, arg3);
                gabi::call<void>(0x02264810, temp_r28, arg1, temp_r30, callRet1);
            }
            callRet2 = gabi::call<s32>(0x02264944, temp_r28);
            if (callRet2 != 0) {
                gabi::call<void>(0x022648D0, temp_r28, arg1);
                callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::store<s32>(callRet3 + 0x14, 1);
                return;
            }
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet4 + 0x14, 0);
            return;
        }
    }
    callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet5 + 0x14, 1);
}

VERIFY(0x0251B318, func_0251B318);
