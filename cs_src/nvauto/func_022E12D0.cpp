#include "paintsplash.h"

struct Frame_022E12D0 {
    u8 sp8[0x10];
};

static void func_022E12D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022E12D0, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_022E12D0> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), arg3);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3_2 = gabi::call<s32>(0x022DE568, temp_r3, 0x10033778);
    callRet0 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_3 = gabi::load<u32>(callRet0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x84), temp_r3_3, 0, arg3);
    callRet1 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_4 = gabi::load<u32>(callRet1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x94), temp_r3_4, 1, gabi::load<f32>(arg0));
    callRet2 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_5 = gabi::load<u32>(callRet2);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5) + 0x94), temp_r3_5, 2, gabi::load<f32>(arg0 + 4));
    callRet3 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_6 = gabi::load<u32>(callRet3);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6) + 0x94), temp_r3_6, 3, gabi::load<f32>(arg0 + 8));
    callRet4 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_7 = gabi::load<u32>(callRet4);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7) + 0x84), temp_r3_7, 4, arg2);
    callRet5 = gabi::call<s32>(0x02414A40, temp_r3_2);
    temp_r3_8 = gabi::load<u32>(callRet5);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8) + 0x84), temp_r3_8, 5, arg1);
    gabi::call<void>(0x022DE6C8, temp_r3, 0);
}

VERIFY(0x022E12D0, func_022E12D0);
