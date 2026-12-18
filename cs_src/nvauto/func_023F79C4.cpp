#include "paintsplash.h"

struct Frame_023F79C4 {
    u8 sp8[0x8];
};

static void func_023F79C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023F79C4, void, arg0, arg1);
    gabi::Local<Frame_023F79C4> frame;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r25;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r24;
    u32 temp_r28;
    u32 var_r26;
    u32 temp_r30;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x023F7724, arg0);
    if (temp_r3 != 0 && ((temp_r28 = gabi::load<u32>(0x419938 + arg0)), (var_r26 = 0u), temp_r28 > 0 != 0)) {
        temp_r25 = gabi::load<s32>(0x419934 + arg0); var_r24 = 0;
loop_3:
        temp_r31 = temp_r25 + var_r24; gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r25 + var_r24));
        callRet0 = gabi::call<s32>(0x023FFCCC, (s32)gabi::ea(frame.get()->sp8), arg1 + 4);
        if (callRet0 == 0) {
            var_r26 += 1;
            var_r24 += 0x380;
            if (var_r26 >= temp_r28) {
                return;
            }
            goto loop_3;
        }
        if (temp_r31 != 0) {
            gabi::call<void>(0x0274DF3C, temp_r3, 0x1A);
            temp_f31 = gabi::load<f32>(0x100434F8u);
            gabi::store<f32>(temp_r3 + 0x48, gabi::load<f32>(0x10043538u));
            gabi::store<f32>(temp_r3 + 0x44, temp_f31);
            gabi::store<s32>(temp_r3 + 0x30, (s32)(gabi::load<s32>(temp_r3 + 0x30) & ~0xC0000000u | 0x80000000u));
            gabi::store<f32>(temp_r3 + 0x40, temp_f31); gabi::store<f32>(temp_r3 + 0x1C, temp_f31); gabi::store<s32>(temp_r3 + 0x3C, 0);
            gabi::store<s32>(temp_r3 + 0x4C, gabi::load<s32>(arg1 + 8));
            gabi::store<s32>(temp_r3 + 0x50, gabi::load<s32>(arg1 + 0xC));
            gabi::store<s32>(temp_r3 + 0x54, gabi::load<s32>(arg1 + 0x10));
            gabi::call<void>(0x0240FEFC, temp_r3, temp_r31, temp_r3 + 0x4C);
            temp_f1 = gabi::call<f32>(0x023F780C, arg0, temp_r31, temp_r3);
            gabi::store<f32>(temp_r3 + 0x10, temp_f1); gabi::store<f32>(temp_r3 + 0xC, temp_f1); gabi::store<f32>(temp_r3 + 0x14, temp_f1);
            gabi::call<void>(0x023F79A8, temp_r3);
            temp_r30 = (u32)(arg0 + 0x417618);
            gabi::call<void>(0x02410A28, temp_r31, temp_r3, 1, 0);
            gabi::store<f32>(temp_r30 + 8, temp_f31);
            temp_f0 = gabi::load<f32>(0x100434FCu);
            gabi::store<f32>(temp_r30 + 0x10, temp_f31); gabi::store<f32>(temp_r30 + 0x14, temp_f0); gabi::store<f32>(temp_r30 + 0xC, temp_f31);
            gabi::store<s8>(temp_r3 + 0x34, (s8)gabi::load<s32>(temp_r31 + 0x38));
            gabi::store<f32>(temp_r3 + 0x24, temp_f0);
            gabi::store<s8>(temp_r3 + 0x35, (s8)gabi::load<s32>(temp_r31 + 0x38));
            gabi::store<s32>(temp_r3 + 0x30, gabi::load<s32>(temp_r3 + 0x30) | 0x40000000);
        }
    }
}

VERIFY(0x023F79C4, func_023F79C4);
