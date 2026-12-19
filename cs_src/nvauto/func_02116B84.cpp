#include "paintsplash.h"

struct Frame_02116B84 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x100];
    u8 sp124[0x104];
};

static s32 func_02116B84(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02116B84, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02116B84> frame;
    s32 temp_r12;
    s32 temp_r3_2;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    if (arg2 == 0 && gabi::call<s32>(0x02115EBC, arg1) != 0 || (s32)gabi::load<u8>(arg0 + 0x133) != 0) {
        return 0;
    }
    gabi::call<void>(0x021162D8, (s32)gabi::ea(frame.get()->sp8), arg1);
    temp_ret = gabi::call<s32>(0xC00046A0); temp_retR4 = gabi::cpu->r[4];
    temp_r12 = gabi::load<s32>(arg1 + 0x68);
    gabi::store<s32>(arg1 + 0x5C, temp_ret);
    temp_r3 = gabi::load<u32>(arg1);
    gabi::store<s32>(arg1 + 0x14, 1); gabi::store<s32>(arg1 + 0x68, temp_r12 | 0x08000000);
    temp_r3_2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x34), temp_r3, temp_retR4);
    if (temp_r3_2 != 0) {
        if (temp_r3_2 == 3) {
            temp_r3_3 = gabi::load<u32>(arg1); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 1);
            callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x114), temp_r3_3, gabi::ea(frame.get()->sp18), gabi::ea(frame.get()->spC));
            gabi::store<s32>(gabi::ea(frame.get()->sp14), callRet0);
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp124), 0x1001620C);
            temp_r3_4 = gabi::load<u32>(arg1); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::ea(frame.get()->sp124));
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x124), temp_r3_4);
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp24), 0x10016218);
            gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::ea(frame.get()->sp24));
            gabi::call<void>(0x02116B04, (s32)gabi::ea(frame.get()->sp10));
            var_r31 = -1; gabi::store<s32>(arg1 + 0x10, 2);
            goto block_10;
        }
        if (temp_r3_2 != 2) {
            var_r31 = 0;
            callRet1 = gabi::call<s32>(0xC00046A0);
            gabi::store<s32>(arg1 + 0x60, callRet1 - gabi::load<s32>(arg1 + 0x5C));
            gabi::call<void>(0x021163F0, (s32)gabi::ea(frame.get()->sp8), 2);
        } else {
            goto block_9;
        }
    } else {
block_9:
        var_r31 = -1; gabi::store<s32>(arg1 + 0x10, 2);
block_10:
        callRet2 = gabi::call<s32>(0xC00046A0);
        gabi::store<s32>(arg1 + 0x60, callRet2 - gabi::load<s32>(arg1 + 0x5C));
        gabi::call<void>(0x021163F0, (s32)gabi::ea(frame.get()->sp8), 2);
    }
    return var_r31;
}

VERIFY(0x02116B84, func_02116B84);
