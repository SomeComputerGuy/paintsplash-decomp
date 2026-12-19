#include "paintsplash.h"

struct Frame_026E76B0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1];
    u8 sp11[0x3];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x1];
    u8 sp1D[0x1];
    u8 sp1E[0x1];
    u8 sp1F[0x1];
    u8 sp20[0xC];
    u8 sp2C[0xC];
};

static s32 func_026E76B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026E76B0, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_026E76B0> frame;
    s32 temp_r24;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    s32 var_r31;
    u32 var_r30;
    s32 callRet0;
    s32 callRet1;

    temp_r24 = gabi::call<s32>(0x026D0CAC, gabi::load<s32>(arg0), arg1);
    if (!(arg3 & 2) || gabi::call<s32>(0x026E6F64, arg0, temp_r24, arg2, arg4, 0) != 0) {
        if (arg3 & 8) {
            temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x208) + 0x24), arg0, temp_r24);
            if (temp_r3 != 0) {
                gabi::store<s8>(gabi::ea(frame.get()->sp10), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s8>(gabi::ea(frame.get()->sp11), (s8)0);
                callRet0 = gabi::call<s32>(0x026D1D9C, gabi::load<s32>(arg0), arg1, (s32)gabi::ea(frame.get()->sp8));
                if (callRet0 == 0 || (gabi::call<void>(0x026F4978, (s32)gabi::ea(frame.get()->sp2C), temp_r3), gabi::store<s8>(gabi::ea(frame.get()->sp1F), (s8)0), gabi::store<s8>(gabi::ea(frame.get()->sp1D), (s8)0), gabi::store<s8>(gabi::ea(frame.get()->sp20), (s8)0), gabi::store<s8>(gabi::ea(frame.get()->sp1C), (s8)0), gabi::store<s8>(gabi::ea(frame.get()->sp1E), (s8)0), gabi::call<s32>(0x026FAA20, (s32)gabi::ea(frame.get()->sp2C), (s32)gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->sp8)), 0) == 0 != 0) || gabi::call<s32>(0x026E7370, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp14)), gabi::load<s32>(gabi::ea(frame.get()->sp18)), arg2, arg3, arg4) == 0) {
                    return 0;
                }
                return 1;
            }
            temp_r3_2 = gabi::load<s32>(arg0);
            if (arg5 != -1) {
                var_r28 = gabi::call<s32>(0x026D25C4, temp_r3_2, arg5);
                var_r30 = 0u;
                if (gabi::load<u32>(var_r28) > 0) {
                    goto block_12;
                }
                return 1;
            }
            var_r28 = gabi::call<s32>(0x026D25C4, temp_r3_2, arg1);
            var_r30 = 0u;
            if (gabi::load<u32>(var_r28) > 0) {
block_12:
                var_r31 = var_r28;
loop_13:
                var_r31 += 4;
                callRet1 = gabi::call<s32>(0x026E730C, arg0, gabi::load<s32>(var_r31), arg2, arg3, arg4);
                if (callRet1 != 0) {
                    var_r30 += 1;
                    if (var_r30 >= gabi::load<u32>(var_r28)) {
                        return 1;
                    }
                    goto loop_13;
                }
                return 0;
            }
            return 1;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x026E76B0, func_026E76B0);
