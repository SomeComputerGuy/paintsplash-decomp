#include "paintsplash.h"

static void func_02640B78(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02640B78, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
    temp_r28 = gabi::load<s32>(callRet0 + 0x78);
    if (arg1 == 0) {
        gabi::call<void>(0x02660FEC, gabi::load<s32>(arg0));
        gabi::call<void>(0x021C75F8, (s32)gabi::cpu->r[3], 1);
        return;
    }
    if ((u32)(arg1 - 1) < 3) {
        gabi::call<void>(0x02660FEC, gabi::load<s32>(arg0));
        gabi::call<void>(0x021C75F8, (s32)gabi::cpu->r[3], 0);
        if (arg1 == 1) {
            callRet1 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
            gabi::call<void>(0x0238DCCC, callRet1, gabi::load<s32>(arg0 + 4), 0, 0);
            if (arg3 != 0) {
                gabi::call<void>(0x023584F0, temp_r28, 0);
                gabi::call<void>(0x023584D0, temp_r28, 0, (f32)gabi::cpu->f[1].ps0);
            }
        } else {
            if (arg1 == 2) {
                temp_r3 = gabi::load<s32>(arg0);
                if (arg3 != 0) {
                    callRet2 = gabi::call<s32>(0x02660E04, temp_r3);
                    gabi::call<void>(0x0238DCCC, callRet2, 0x10093408, 0, 0);
                    return;
                }
                callRet3 = gabi::call<s32>(0x02660E04, temp_r3);
                gabi::call<void>(0x0238DCCC, callRet3, 0x10093418, 0, 0);
                return;
            }
            if (arg1 == 3) {
                if (arg3 != 0) {
                    callRet4 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
                    gabi::call<void>(0x0238DCCC, callRet4, 0x10093410, 0, 0);
                    return;
                }
                if (arg2 == 1) {
                    callRet5 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
                    gabi::call<void>(0x0238DCCC, callRet5, 0x10093424, 0, 0);
                    return;
                }
                if (arg2 == 2) {
                    callRet6 = gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0));
                    gabi::call<void>(0x0238DCCC, callRet6, 0x10093430, 0, 0);
                }
            }
        }
    }
}

VERIFY(0x02640B78, func_02640B78);
