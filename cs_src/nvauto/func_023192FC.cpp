#include "paintsplash.h"

static void func_023192FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023192FC, void, arg0, arg1);
    f32 temp_f10;
    s32 callRet0;
    s32 callRet1;
    f32 callRet2;
    f32 callRet3;
    f32 callRet4;

    callRet0 = gabi::call<s32>(0x025DDDF4);
    if (!(callRet0 & 8)) {
        gabi::call<void>(0x02314DB0, arg1);
        callRet1 = gabi::call<s32>(0x02313D94, (s32)gabi::cpu->r[3]);
        if (callRet1 != 0 && gabi::call<s32>(0x02317CFC, arg1) != 2) {
            temp_f10 = gabi::call<f32>(0x02317748, arg1);
            callRet2 = gabi::call<f32>(0x02319110, gabi::load<f32>(0x100372BCu));
            if (!(temp_f10 < callRet2)) {
                gabi::call<void>(0x023191D4, 3, arg1, 0);
            } else {
                callRet3 = gabi::call<f32>(0x02319110, gabi::load<f32>(0x100372ACu));
                if (!(temp_f10 < callRet3)) {
                    gabi::call<void>(0x023191D4, 2, arg1, 0);
                } else {
                    callRet4 = gabi::call<f32>(0x02319110, gabi::load<f32>(0x10037298u));
                    if (!(temp_f10 < callRet4)) {
                        gabi::call<void>(0x023191D4, 1, arg1, 0);
                    }
                }
            }
            gabi::call<void>(0x023191F0, arg1);
        }
        gabi::call<void>(0x023192B8, arg1);
    }
}

VERIFY(0x023192FC, func_023192FC);
