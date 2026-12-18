#include "paintsplash.h"

struct Frame_0232370C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static s32 func_0232370C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232370C, s32, arg0);
    gabi::Local<Frame_0232370C> frame;
    f32 temp_f0;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02323700, arg0);
    temp_r29 = gabi::call<s32>(0x02250E28, arg0 + 0xC, 0);
    temp_r3 = gabi::call<s32>(0x0231A5AC, 0, arg0);
    gabi::call<void>(0x02251BF4, arg0 + 0xC, temp_r29, temp_r3, 1);
    callRet0 = gabi::call<s32>(0x0220AFC8, 0);
    gabi::call<void>(0x02320604, temp_r3, callRet0);
    temp_f0 = gabi::load<f32>(0x1003773Cu);
    gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(0x1003793Cu)); gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f0); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0x10037944); gabi::store<s32>(gabi::ea(frame.get()->spC), 0x10037940);
    gabi::call<void>(0x0231B7A4, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    temp_r30 = gabi::call<s32>(0x02250264, 0);
    callRet1 = gabi::call<s32>(0x023341A8, gabi::load<s32>(0x100B5178u), 0);
    gabi::call<void>(0x0231D95C, temp_r3, callRet1, temp_r30);
    return temp_r3;
}

VERIFY(0x0232370C, func_0232370C);
