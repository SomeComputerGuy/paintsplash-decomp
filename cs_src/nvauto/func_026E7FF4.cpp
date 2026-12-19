#include "paintsplash.h"

struct Frame_026E7FF4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static s32 func_026E7FF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026E7FF4, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_026E7FF4> frame;
    s32 var_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), -1); gabi::store<u32>(gabi::ea(frame.get()->spC), (u32)-1);
    callRet0 = gabi::call<s32>(0x026D2110, gabi::load<s32>(arg0), arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 == 0) {
        return 0;
    }
    var_r31 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    if (var_r31 != -1) {
        temp_r3 = gabi::call<u32>(0x026D0E7C, gabi::load<s32>(arg0), var_r31);
        if (temp_r3 != 1) {
            if (temp_r3 != 3) {
                return 1;
            }
            if ((u32)var_r31 <= gabi::load<u32>(gabi::ea(frame.get()->spC))) {
loop_11:
                callRet1 = gabi::call<s32>(0x026E76B0, arg0, var_r31, arg2, arg3, arg4, arg1);
                if (callRet1 != 0) {
                    var_r31 += 1;
                    if ((u32)var_r31 > gabi::load<u32>(gabi::ea(frame.get()->spC))) {
                        goto block_13;
                    }
                    goto loop_11;
                }
                return 0;
            }
            goto block_13;
        }
        if ((u32)var_r31 <= gabi::load<u32>(gabi::ea(frame.get()->spC))) {
loop_7:
            callRet2 = gabi::call<s32>(0x026E75A4, arg0, var_r31, arg2, arg3, arg4);
            if (callRet2 != 0) {
                var_r31 += 1;
                if ((u32)var_r31 > gabi::load<u32>(gabi::ea(frame.get()->spC))) {
                    return 1;
                }
                goto loop_7;
            }
            return 0;
        }
        goto block_13;
    }
block_13:
    return 1;
}

VERIFY(0x026E7FF4, func_026E7FF4);
