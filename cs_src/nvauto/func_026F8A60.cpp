#include "paintsplash.h"

static void func_026F8A60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F8A60, void, arg0);
    u32 temp_r0;
    u32 temp_r7;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_7;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    if (gabi::load<u32>(arg0 + 0xF0) - 1 == 0) {
        gabi::call<void>(0x026F8A58, arg0, -1);
        callRet0 = gabi::call<s32>(0x026F5608, arg0);
        if (callRet0 != 0) {
            gabi::call<void>(0x026F5618, arg0);
        }
        callRet1 = gabi::call<s32>(0x026F5664, arg0);
        if (callRet1 != 0) {
            gabi::call<void>(0x026F5674, arg0);
        }
        callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x298) + 0x34), arg0);
        if (callRet2 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x298) + 0x3C), arg0);
        }
        temp_r3 = gabi::load<s32>(arg0 + 0xC);
        if (temp_r3 != 0) {
            gabi::call<void>(0x026E2AD0, temp_r3, arg0);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x14);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x026E9164, temp_r3_2, arg0);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x20);
        if (temp_r3_3 != 0u) {
            temp_r6 = gabi::load<u32>(temp_r3_3);
            temp_r7 = gabi::load<u32>(temp_r6 + 0x1C);
            gabi::call_ptr<void>(temp_r7, temp_r3_3, gabi::load<s32>(arg0 + 0x24), arg0, temp_r6, temp_r7);
            gabi::store<s32>(arg0 + 0x24, 0);
        }
        if ((s32)gabi::load<u8>(arg0 + 0xE9) != 0) {
            temp_r3_4 = gabi::call<s32>(0x026D2DC4);
            temp_ret = gabi::call<s32>(0x026D3178, temp_r3_4, 0x18); temp_retR4 = gabi::cpu->r[4];
            temp_r3_5 = (u32)temp_ret;
            gabi::store<s32>(temp_r3_5 + 4, 0xB);
            callRet3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x298) + 0x44), arg0, temp_retR4);
            gabi::store<s32>(temp_r3_5 + 0x10, callRet3);
            gabi::store<u8>(temp_r3_5 + 0x14, gabi::load<u8>(arg0 + 0xEB));
            gabi::call<void>(0x026D2EC4, temp_r3_4, (s32)temp_r3_5);
            gabi::store<u8>(arg0 + 0xE9, 0u);
        }
        gabi::store<s8>(arg0 + 0xEC, (s8)0); gabi::store<s8>(arg0 + 0xF4, (s8)2);
        temp_r3_6 = gabi::call<s32>(0x026D2DC4);
        temp_ret_2 = gabi::call<s32>(0x026D3178, temp_r3_6, 0x18); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3_7 = (u32)temp_ret_2;
        gabi::store<s32>(temp_r3_7 + 4, 9);
        callRet4 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x298) + 0x44), arg0, temp_ret_2R4);
        gabi::store<s32>(temp_r3_7 + 0x10, callRet4);
        gabi::call<void>(0x026D2EC4, temp_r3_6, (s32)temp_r3_7);
        temp_r0 = gabi::load<u32>(arg0 + 0x274);
        if (temp_r0 != 0u) {
            gabi::call_ptr<void>(temp_r0);
            gabi::store<u32>(arg0 + 0x274, 0u);
        }
        gabi::store<u8>(arg0 + 0xEB, 0u); gabi::store<u32>(arg0 + 0xF0, 2u);
    }
}

VERIFY(0x026F8A60, func_026F8A60);
