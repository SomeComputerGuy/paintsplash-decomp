#include "paintsplash.h"

struct Frame_0215C598 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static void func_0215C598(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0215C598, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0215C598> frame;
    s32 temp_r10;
    s32 temp_r9;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x530);
    temp_r3 = (u32)gabi::call<s32>(0x02134AD0, callRet0);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0 && (gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, arg1);
        temp_r3_2 = (u32)gabi::call<s32>(0x02134D2C, callRet1);
        temp_r9 = gabi::load<s32>(temp_r3_2 + 0x530); temp_r10 = gabi::load<s32>(temp_r3_2 + 0x534);
        gabi::store<s32>(gabi::ea(frame.get()->sp18), temp_r9); gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r10); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
        gabi::call<void>(0x0216475C, (s32)temp_r3, (s32)gabi::ea(frame.get()->sp8), arg2, arg3);
    }
}

VERIFY(0x0215C598, func_0215C598);
