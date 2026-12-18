#include "paintsplash.h"

struct Frame_022DADD4 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022DADD4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DADD4, void, arg0, arg1, arg2);
    gabi::Local<Frame_022DADD4> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x9D0);
    if (callRet0 != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0 + 0x9D0);
        if (arg1 != 0) {
            gabi::call<void>(0x02115F9C, temp_r3, arg2);
            temp_ret = gabi::call<s32>(0x0225480C, arg0 + 0x9E8); temp_retR4 = gabi::cpu->r[4];
            gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_retR4);
            callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            if (callRet1 != 0) {
                goto block_6;
            }
        } else {
            gabi::call<void>(0x02115FAC, temp_r3, arg2);
            goto block_5;
        }
    } else {
block_5:
        temp_ret_2 = gabi::call<s32>(0x0225480C, arg0 + 0x9E8); temp_ret_2R4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_ret_2); gabi::store<u32>(gabi::ea(frame.get()->spC), temp_ret_2R4);
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (callRet2 != 0) {
block_6:
            temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            if (arg1 != 0) {
                gabi::call<void>(0x02115F9C, temp_r3_2, arg2);
                return;
            }
            gabi::call<void>(0x02115FAC, temp_r3_2, arg2);
        }
    }
}

VERIFY(0x022DADD4, func_022DADD4);
