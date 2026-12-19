#include "paintsplash.h"
#include "Class_0215C300.h"

struct Frame_0215C300 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static void func_0215C300(Class_0215C300* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0215C300, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0215C300> frame;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530);
    temp_r3 = (u32)gabi::call<s32>(0x02134AD0, callRet0);
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0 && (gabi::load<s32>(arg2) | gabi::load<s32>(arg2 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg2) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, arg2);
        temp_r3_2 = (u32)gabi::call<s32>(0x02134D2C, callRet1);
        temp_r5 = gabi::load<s32>(temp_r3_2 + 0x530); temp_r6 = gabi::load<s32>(temp_r3_2 + 0x534);
        gabi::store<s32>(gabi::ea(frame.get()->sp18), temp_r5); gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r6); gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r5); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r6); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::call<void>(0x0216450C, (s32)temp_r3, arg1, (s32)gabi::ea(frame.get()->sp8), arg3, arg4);
        callRet2 = gabi::call<s32>(0x02414A40, arg2);
        temp_r3_3 = (u32)gabi::call<s32>(0x02134D2C, callRet2);
        gabi::store<s32>(temp_r3_3 + 0x120, gabi::load<s32>(temp_r3_3 + 0x120) | 4);
        arg0->field_0x120 = (s32)((s32)arg0->field_0x120.get() | 4);
    }
}

VERIFY(0x0215C300, func_0215C300);
