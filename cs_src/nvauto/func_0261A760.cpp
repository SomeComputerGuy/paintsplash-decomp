#include "paintsplash.h"

static void func_0261A760(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261A760, void, arg0);
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;

    gabi::call<s32>(0x02611510);
    gabi::call<void>(0x026143D0);
    if ((s32)gabi::load<u8>(arg0 + 0x144D) == 0 && (s32)gabi::load<u8>(arg0 + 0x144F) == 0) {
        if (gabi::load<s32>(arg0 + 0x1428) == 0) {
            callRet0 = gabi::call<s32>(0x02611510);
            gabi::call<void>(0x0261317C, callRet0);
        } else {
            callRet1 = gabi::call<s32>(0x02611510);
            if (gabi::load<s32>(arg0 + 0x1428) <= gabi::load<s32>(callRet1 + 0x118)) {
                callRet2 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x026106D4, callRet2);
            }
        }
        if (gabi::load<s32>(arg0 + 0x1428) >= gabi::load<s32>(arg0 + 0x142C)) {
            callRet3 = gabi::call<s32>(0x02611510);
            gabi::call<void>(0x02610BE4, callRet3);
            callRet4 = gabi::call<s32>(0x02611510);
            temp_r11 = gabi::load<u32>(callRet4 + 0x54);
            gabi::store<s32>(temp_r11 + 0xE0, gabi::load<s32>(temp_r11 + 0xE0) | 0x20);
            callRet5 = gabi::call<s32>(0x02611510);
            temp_r12 = gabi::load<u32>(callRet5 + 0x54);
            gabi::store<s32>(temp_r12 + 0xE0, gabi::load<s32>(temp_r12 + 0xE0) | 0x80);
            gabi::store<s32>(arg0, 0);
            return;
        }
        callRet6 = gabi::call<s32>(0x02611510);
        gabi::call<void>(0x02613CA4, callRet6);
        callRet7 = gabi::call<s32>(0x02611510);
        temp_r6 = gabi::load<u32>(callRet7 + 0x54);
        gabi::store<s32>(temp_r6 + 0xE0, (s32)(gabi::load<s32>(temp_r6 + 0xE0) & 0xFFFFFFDFu));
        callRet8 = gabi::call<s32>(0x02611510);
        temp_r12_2 = gabi::load<u32>(callRet8 + 0x54);
        gabi::store<s32>(temp_r12_2 + 0xE0, (s32)(gabi::load<s32>(temp_r12_2 + 0xE0) & 0xFFFFFF7Fu));
        gabi::store<s32>(arg0, 0);
    }
}

VERIFY(0x0261A760, func_0261A760);
