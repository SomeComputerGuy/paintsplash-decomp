#include "paintsplash.h"

static void func_025E805C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E805C, void, arg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    s32 var_r31;
    u32 temp_r0;
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 0x101) == 0) {
        temp_r0 = gabi::load<u32>(arg0 + 0xAC);
        if (temp_r0 < 0x12) {
            if (temp_r0 != 0) {
                if (temp_r0 >= 6) {
                    if (temp_r0 > 8) {
                        if (temp_r0 >= 0xC) {
                            if (temp_r0 != 0xC) {
                                return;
                            }
                            var_r31 = 0x1008A85C;
                            goto block_23;
                        }
                        goto block_16;
                    }
                    temp_f1 = gabi::load<f32>(0x1008A748u);
                    gabi::call<void>(0x025A1B34, 0x1008A7C8, gabi::load<s32>(0x1008A7B4 + temp_r0 * 4), 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x1008A74Cu));
                }
            } else {
                goto block_16;
            }
        } else {
            if (temp_r0 < 0x18) {
                if (temp_r0 > 0x14) {
                    if (temp_r0 > 0x16) {
                        temp_f1_2 = gabi::load<f32>(0x1008A748u);
                        gabi::call<void>(0x025A1B34, 0x1008A7C8, 0x1008A840, 0, 0x21, temp_f1_2, temp_f1_2, gabi::load<f32>(0x1008A74Cu));
                        return;
                    }
                    goto block_19;
                }
                goto block_16;
            }
            if (temp_r0 > 0x1D) {
                if (temp_r0 >= 0x25) {
                    if (temp_r0 != 0x25) {
                        if (temp_r0 <= 0x27) {
block_16:
                            callRet0 = gabi::call<s32>(0x025E33C4, arg0);
                            if (callRet0 != 0) {
                                temp_f1_3 = gabi::load<f32>(0x1008A748u);
                                gabi::call<void>(0x025A1B34, 0x1008A7C8, 0x1008A7F8, 0, 0x21, temp_f1_3, temp_f1_3, gabi::load<f32>(0x1008A74Cu));
                                return;
                            }
                            goto block_21;
                        }
                    } else {
block_21:
                        temp_f1_4 = gabi::load<f32>(0x1008A748u);
                        gabi::call<void>(0x025A1B34, 0x1008A7C8, 0x1008A810, 0, 0x21, temp_f1_4, temp_f1_4, gabi::load<f32>(0x1008A74Cu));
                    }
                }
            } else {
block_19:
                var_r31 = 0x1008A7D8;
                callRet1 = gabi::call<s32>(0x025DDDF4);
                if (callRet1 & 8) {
                    temp_f1_5 = gabi::load<f32>(0x1008A748u);
                    gabi::call<void>(0x025A1B34, 0x1008A7C8, 0x1008A824, 0, 0x21, temp_f1_5, temp_f1_5, gabi::load<f32>(0x1008A74Cu));
                    return;
                }
block_23:
                temp_f1_6 = gabi::load<f32>(0x1008A748u);
                gabi::call<void>(0x025A1B34, 0x1008A7C8, var_r31, 0, 0x21, temp_f1_6, temp_f1_6, gabi::load<f32>(0x1008A74Cu));
            }
        }
    }
}

VERIFY(0x025E805C, func_025E805C);
