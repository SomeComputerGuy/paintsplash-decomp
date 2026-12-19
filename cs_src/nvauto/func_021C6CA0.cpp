#include "paintsplash.h"
#include "Class_021C6CA0.h"

struct Frame_021C6CA0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021C6CA0(Class_021C6CA0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021C6CA0, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_021C6CA0> frame;
    s32 temp_r3;
    s32 var_ctr;
    s32 var_r7;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 var_r12;
    s32 callRet0;
    s32 callRet1;

    var_r7 = arg3; gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    if (var_r7 == 0) {
        var_r7 = (s32)gabi::ea(frame.get()->sp8);
    }
    var_r12 = (u32)(gabi::ea(arg0) + 0xA0); var_ctr = 0x10;
    do {
        gabi::store<s32>(var_r12 + 4, 0);
        var_r12 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x118, gabi::load<s32>(var_r7 + 4));
    temp_r3 = gabi::call<s32>(0x021C87F0, 0, gabi::ea(arg0), arg1, arg2, var_r7);
    gabi::store<s32>(gabi::ea(arg0) + 0x98, temp_r3); gabi::store<s32>(gabi::ea(arg0) + 0xA4, temp_r3);
    callRet0 = gabi::call<s32>(0x021C8B70, temp_r3);
    gabi::store<s32>(gabi::ea(arg0) + 0x9C, callRet0); gabi::store<s32>(gabi::ea(arg0) + 0xA0, 0);
    temp_r3_2 = (u32)gabi::call<s32>(0x021C888C, (s32)arg0->field_0xA4.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_2 + 0x9C));
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
    if (callRet1 != 0) {
        temp_r3_3 = (u32)gabi::call<s32>(0x021C888C, (s32)arg0->field_0xA4.get());
        gabi::store<s32>(temp_r3_3 + 0x88, (s32)(gabi::load<s32>(temp_r3_3 + 0x88) & 0xF7FFFFFFu));
    }
}

VERIFY(0x021C6CA0, func_021C6CA0);
