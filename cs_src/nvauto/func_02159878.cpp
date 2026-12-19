#include "paintsplash.h"

struct Frame_02159878 {
    u8 sp8[0xC];
};

static s32 func_02159878(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02159878, s32, arg0);
    gabi::Local<Frame_02159878> frame;
    f32 temp_f31;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_ret;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r11;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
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
    s32 callRet15;
    s32 callRet16;
    s32 callRet17;
    f32 callRet18;
    s32 callRet19;
    s32 callRet20;
    s32 callRet21;
    s32 callRet22;
    s32 callRet23;
    s32 callRet24;
    s32 callRet25;
    s32 callRet26;
    s32 callRet27;
    s32 callRet28;
    s32 callRet29;
    s32 callRet30;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) != 0) {
            return 1;
        }
        callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
        callRet1 = gabi::call<s32>(0x02134AD0, callRet0);
        callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet1 + 4) + 0x34));
        if (callRet2 != 0) {
            callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0x550);
            if (callRet3 != 0) {
                temp_ret = gabi::call<s32>(0x02414A40, arg0 + 0x550); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = (u32)temp_ret;
                callRet4 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3, temp_retR4);
                if (callRet4 != 0) {
                    if ((s32)gabi::load<u8>(arg0 + 0x798) == 0) {
                        callRet5 = gabi::call<s32>(0x02414A40, arg0 + 0x550);
                        if (gabi::load<s32>(gabi::load<u32>(callRet5 + 0x30) + 0x27C) != 0) {
                            callRet6 = gabi::call<s32>(0x02414A40, arg0 + 0x550);
                            gabi::call<void>(0x021E8058, arg0 + 0x558, gabi::load<s32>(gabi::load<u32>(callRet6 + 0x30) + 0x27C));
                        }
                        gabi::store<u8>(arg0 + 0x798, 1u);
                        return 0;
                    }
                    goto block_10;
                }
                return 0;
            }
block_10:
            if ((gabi::load<s32>(arg0 + 0x7A0) | gabi::load<s32>(arg0 + 0x7A4)) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, arg0 + 0x7A0) + 4) + 0x34)) == 0) {
                return 0;
            }
            if (gabi::load<s32>(arg0 + 0x2F4) != 0) {
                callRet7 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet8 = gabi::call<s32>(0x02134AD0, callRet7);
                gabi::call<void>(0x02163AE4, callRet8, 0x1001B36C, gabi::load<s32>(arg0 + 0x2F4));
            }
            if (gabi::load<s32>(arg0 + 0x2F8) != 0) {
                callRet9 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet10 = gabi::call<s32>(0x02134AD0, callRet9);
                gabi::call<void>(0x02163AE4, callRet10, 0x1001B34C, gabi::load<s32>(arg0 + 0x2F8));
            }
            if (gabi::load<s32>(arg0 + 0x2FC) != 0) {
                callRet11 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet12 = gabi::call<s32>(0x02134AD0, callRet11);
                gabi::call<void>(0x02163AE4, callRet12, 0x1001B35C, gabi::load<s32>(arg0 + 0x2FC));
            }
            temp_f31 = gabi::load<f32>(0x1001B33Cu);
            if (gabi::load<s32>(arg0 + 0x318) != 0) {
                callRet13 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet14 = gabi::call<s32>(0x02134AD0, callRet13);
                gabi::call<void>(0x021612D0, callRet14, gabi::load<s32>(arg0 + 0x318), 0, 0, 0);
                callRet15 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                temp_r30 = gabi::call<s32>(0x02134AD0, callRet15);
                callRet16 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet17 = gabi::call<s32>(0x02134AD0, callRet16);
                callRet18 = gabi::call<f32>(0x0216302C, callRet17, 0);
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(callRet18, temp_f31)));
                callRet19 = gabi::call<s32>(0x02413CF0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::call<void>(0x0216309C, temp_r30, 0, (f32)(f64)callRet19);
            }
            temp_r11 = gabi::load<u32>(arg0 + 0x3A4);
            if ((s32)gabi::load<u8>(temp_r11 + 0x1C) != 0) {
                callRet20 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                callRet21 = gabi::call<s32>(0x02134AD0, callRet20);
                gabi::call<void>(0x021618A8, callRet21, temp_f31);
                var_r29 = 0; gabi::store<s32>(arg0 + 0x544, 0);
                callRet22 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                temp_r3_2 = (u32)gabi::call<s32>(0x02134AD0, callRet22);
                temp_r30_2 = gabi::load<s32>(temp_r3_2 + gabi::load<s32>(temp_r3_2 + 0x57CC) * 0x28 + 0x4C);
                callRet23 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                var_r30 = gabi::call<s32>(0x02134AD0, callRet23);
                if (temp_r30_2 == 1) {
                    goto block_27;
                }
            } else {
                if ((s32)gabi::load<u8>(temp_r11 + 0x1D) != 0) {
                    callRet24 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                    callRet25 = gabi::call<s32>(0x02134AD0, callRet24);
                    gabi::call<void>(0x021618B0, callRet25, temp_f31, temp_f31, temp_f31);
                }
                var_r29 = 0; gabi::store<s32>(arg0 + 0x544, 0);
                callRet26 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                temp_r3_3 = (u32)gabi::call<s32>(0x02134AD0, callRet26);
                temp_r30_3 = gabi::load<s32>(temp_r3_3 + gabi::load<s32>(temp_r3_3 + 0x57CC) * 0x28 + 0x4C);
                callRet27 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
                var_r30 = gabi::call<s32>(0x02134AD0, callRet27);
                if (temp_r30_3 == 1) {
block_27:
                    var_r29 = gabi::call<s32>(0x02166038, gabi::load<s32>(0x100B5F50u));
                }
            }
            gabi::call<void>(0x021637B4, var_r30, var_r29);
            callRet28 = gabi::call<s32>(0x02414A40, arg0 + 0x550);
            if (callRet28 == 0) {
                callRet29 = gabi::call<s32>(0x0216C720, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(arg0 + 0x3A4) + 0xC));
                gabi::store<s32>(arg0 + 0x790, callRet29);
                callRet30 = gabi::call<s32>(0x0216C73C, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(arg0 + 0x3A4) + 0xC));
                gabi::store<s32>(arg0 + 0x794, callRet30);
            }
            temp_r4 = gabi::load<s32>(arg0 + 0x310);
            if (temp_r4 != 0) {
                gabi::call<void>(0x02159638, arg0, temp_r4, 0x1001B348, 0);
            }
            temp_r4_2 = gabi::load<s32>(arg0 + 0x314);
            if (temp_r4_2 != 0) {
                gabi::call<void>(0x02159638, arg0, temp_r4_2, 0x1001B348, 0);
            }
            gabi::store<u8>(arg0 + 2, 1u);
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x02159878, func_02159878);
