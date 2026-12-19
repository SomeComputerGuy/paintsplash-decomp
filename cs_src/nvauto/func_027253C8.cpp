#include "paintsplash.h"

struct Frame_027253C8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static u32 func_027253C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027253C8, u32, arg0, arg1);
    gabi::Local<Frame_027253C8> frame;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 temp_ret_5;
    s32 temp_ret_6;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;
    u32 temp_ret_5R4;
    u32 temp_ret_6R4;

    var_r31 = arg1;
    temp_ret = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), arg1); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_retR4);
    callRet0 = gabi::call<s32>(0x02725228, arg0, var_r31, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 == 0) {
        if ((u32)var_r31 >= 1) {
            if ((u32)var_r31 != 1) {
                if ((u32)var_r31 >= 3) {
                    if ((u32)var_r31 != 3) {
                        var_r31 = -1;
                    } else {
                        var_r31 = 1;
                        temp_ret_2 = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), 1); temp_ret_2R4 = gabi::cpu->r[4];
                        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_2); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_2R4);
                        callRet1 = gabi::call<s32>(0x02725228, arg0, 1, (s32)gabi::ea(frame.get()->sp8));
                        if (callRet1 == 0) {
                            var_r31 = 2;
                            temp_ret_3 = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), 2); temp_ret_3R4 = gabi::cpu->r[4];
                            gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_3); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_3R4);
                            callRet2 = gabi::call<s32>(0x02725228, arg0, 2, (s32)gabi::ea(frame.get()->sp8));
                            if (callRet2 == 0) {
                                goto block_13;
                            }
                        }
                    }
                } else {
                    var_r31 = 1;
                    temp_ret_4 = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), 1); temp_ret_4R4 = gabi::cpu->r[4];
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_4); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_4R4);
                    callRet3 = gabi::call<s32>(0x02725228, arg0, 1, (s32)gabi::ea(frame.get()->sp8));
                    if (callRet3 == 0) {
                        goto block_9;
                    }
                }
            } else {
                var_r31 = 2;
                temp_ret_5 = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), 2); temp_ret_5R4 = gabi::cpu->r[4];
                gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_5); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_5R4);
                callRet4 = gabi::call<s32>(0x02725228, arg0, 2, (s32)gabi::ea(frame.get()->sp8));
                if (callRet4 != 0) {
                } else {
block_9:
                    var_r31 = 3;
                    temp_ret_6 = gabi::call<s32>(0x02719F58, gabi::load<s32>(arg0 + 0x1C), 3); temp_ret_6R4 = gabi::cpu->r[4];
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_6); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_6R4);
                    callRet5 = gabi::call<s32>(0x02725228, arg0, 3, (s32)gabi::ea(frame.get()->sp8));
                    if (callRet5 == 0) {
                        goto block_13;
                    }
                }
            }
        } else {
block_13:
            var_r31 = -1;
        }
    }
    return (u32)var_r31;
}

VERIFY(0x027253C8, func_027253C8);
