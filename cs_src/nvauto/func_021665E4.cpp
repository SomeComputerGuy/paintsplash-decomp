#include "paintsplash.h"

static void func_021665E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021665E4, void, arg0, arg1, arg2);
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r12 = arg0 + 0x40; temp_r10 = arg1 * 4;
    temp_r11 = gabi::load<u32>(temp_r12 + temp_r10);
    gabi::store<s32>(temp_r12 + temp_r10, arg2);
    if (temp_r11 != (u32)arg2 && (s32)temp_r11 != -1 && arg2 != -1) {
        temp_r30 = arg0 + 0x18; temp_r31 = (s32)(temp_r11 * 4);
        if (gabi::load<s32>(temp_r30 + temp_r31) != 0) {
            temp_r29 = arg2 * 4;
            temp_r3 = gabi::load<s32>(temp_r30 + temp_r29);
            if (temp_r3 != 0) {
                callRet0 = gabi::call<s32>(0x02134AD0, temp_r3);
                gabi::call<void>(0x02161610, callRet0);
                callRet1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r31));
                gabi::call<void>(0x02163370, callRet1, 0);
                callRet2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r29));
                gabi::call<void>(0x02163370, callRet2, 1);
                temp_r28 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r31));
                callRet3 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r29));
                gabi::call<void>(0x02162310, callRet3, temp_r28);
                temp_r29_2 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r29));
                callRet4 = gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r30 + temp_r31));
                gabi::call<void>(0x02162310, callRet4, temp_r29_2);
            }
        }
    }
}

VERIFY(0x021665E4, func_021665E4);
