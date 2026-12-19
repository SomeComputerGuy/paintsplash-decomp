#include "paintsplash.h"

static s32 func_02153A5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02153A5C, s32, arg0);
    s32 temp_r3_2;
    s32 temp_ret;
    s32 var_r4;
    u32 temp_r11;
    u32 temp_r3;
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
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            if (((gabi::load<s32>(arg0 + 0x1F8) | gabi::load<s32>(arg0 + 0x1FC)) == 0 || gabi::call<s32>(0x02414A40, arg0 + 0x1F8) == 0 || ((temp_ret = gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x1F8)), temp_retR4 = gabi::cpu->r[4], temp_ret), (temp_r3 = (u32)temp_ret), gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3, temp_retR4) == 0 == 0)) && ((gabi::load<s32>(arg0 + 0x208) | gabi::load<s32>(arg0 + 0x20C)) == 0 || gabi::call<s32>(0x02414A40, arg0 + 0x208) == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x208)) + 4) + 0x34)) != 0) && ((gabi::load<s32>(arg0 + 0x218) | gabi::load<s32>(arg0 + 0x21C)) == 0 || gabi::call<s32>(0x02414A40, arg0 + 0x218) == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x218)) + 4) + 0x34)) != 0)) {
                callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                if (callRet0 != 0) {
                    callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                    callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet1 + 4) + 0x34));
                    if (callRet2 != 0) {
                        if ((s32)gabi::load<u8>(arg0 + 0x4A0) == 0) {
                            callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                            if (gabi::load<s32>(gabi::load<u32>(callRet3 + 0x30) + 0x27C) != 0) {
                                callRet4 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                                gabi::call<void>(0x021E8058, arg0 + 0x260, gabi::load<s32>(gabi::load<u32>(callRet4 + 0x30) + 0x27C));
                            }
                            gabi::store<u8>(arg0 + 0x4A0, 1u);
                            return 0;
                        }
                        if ((s32)gabi::load<u8>(arg0 + 0x4A1) == 0) {
                            callRet5 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                            if (gabi::load<s32>(gabi::load<u32>(callRet5 + 0x34) + 0x27C) != 0) {
                                callRet6 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                                gabi::call<void>(0x021EB3F0, arg0 + 0x474, gabi::load<s32>(gabi::load<u32>(callRet6 + 0x34) + 0x27C));
                            }
                            gabi::store<u8>(arg0 + 0x4A1, 1u);
                            return 0;
                        }
                        goto block_21;
                    }
                    return 0;
                }
block_21:
                if ((gabi::load<s32>(arg0 + 0xBB0) | gabi::load<s32>(arg0 + 0xBB4)) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, arg0 + 0xBB0) + 4) + 0x34)) == 0) {
                    return 0;
                }
                temp_r11 = gabi::load<u32>(arg0 + 0x1E8);
                if ((s32)gabi::load<u8>(temp_r11 + 0x36) == 0) {
                    var_r4 = gabi::load<s32>(arg0 + 0x240);
                    if (var_r4 == 0) {
                        var_r4 = 0x1001B034;
                    }
                    gabi::call<void>(0x022CB028, gabi::load<s32>(gabi::load<u32>(temp_r11 + 0x80) + 0x1C), var_r4);
                    callRet7 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x1E8) + 0x7C) + 0x24), 0x1001B038);
                    gabi::store<s8>(callRet7 + 8, (s8)1);
                }
                callRet8 = gabi::call<s32>(0x02414A40, arg0 + 0x1F0);
                if (callRet8 == 0) {
                    temp_r3_2 = gabi::call<s32>(0x021EC058, gabi::load<s32>(arg0 + 0x22C));
                    if (temp_r3_2 != 0) {
                        callRet9 = gabi::call<s32>(0x0216C720, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(temp_r3_2 + 4) + 0xC));
                        gabi::store<s32>(arg0 + 0x498, callRet9);
                        callRet10 = gabi::call<s32>(0x0216C73C, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(temp_r3_2 + 4) + 0xC));
                        gabi::store<s32>(arg0 + 0x49C, callRet10);
                    }
                }
                if ((gabi::load<s32>(arg0 + 0x1F8) | gabi::load<s32>(arg0 + 0x1FC)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x1F8) != 0) {
                    callRet11 = gabi::call<s32>(0x02414A40, arg0 + 0x1F8);
                    callRet12 = gabi::call<s32>(0x02134AD0, callRet11);
                    gabi::call<void>(0x021637B4, callRet12, 0);
                }
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x02153A5C, func_02153A5C);
