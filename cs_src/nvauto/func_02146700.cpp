#include "paintsplash.h"
#include "Class_02146700.h"

struct Frame_02146700 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
    u8 sp28[0x4];
    u8 sp2C[0x10];
};

static void func_02146700(Class_02146700* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02146700, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02146700> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r27;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if (((s32)arg0->field_0x1F8.get() | (s32)arg0->field_0x1FC.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8);
        temp_r27 = gabi::call<s32>(0x02134AD0, callRet0);
        callRet1 = gabi::call<s32>(0x02414A40, arg1);
        temp_r3 = (u32)gabi::call<s32>(0x02135090, callRet1);
        temp_r7 = gabi::load<s32>(temp_r3 + 0x1F8); temp_r8 = gabi::load<s32>(temp_r3 + 0x1FC); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp18), temp_r7); gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r8);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
        gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
        gabi::call<void>(0x021646D0, temp_r27, (s32)gabi::ea(frame.get()->sp8), arg2, arg3);
        return;
    }
    callRet2 = gabi::call<s32>(0x02414A40, arg1);
    temp_r3_2 = (u32)gabi::call<s32>(0x02135090, callRet2);
    temp_r11 = gabi::load<s32>(temp_r3_2 + 0x1F8); temp_r12 = gabi::load<s32>(temp_r3_2 + 0x1FC);
    gabi::store<s32>(gabi::ea(frame.get()->sp28), temp_r11); gabi::store<s32>(gabi::ea(frame.get()->sp2C), temp_r12);
    gabi::store<s32>(gabi::ea(arg0) + 0x298, gabi::load<s32>(gabi::ea(frame.get()->sp28))); gabi::store<s32>(gabi::ea(arg0) + 0x29C, gabi::load<s32>(gabi::ea(frame.get()->sp2C))); gabi::store<s32>(gabi::ea(arg0) + 0x2B8, arg2); gabi::store<s8>(gabi::ea(arg0) + 0x2BC, (s8)arg3);
    if (((s32)arg0->field_0x298.get() | (s32)arg0->field_0x29C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x298) != 0) {
        callRet3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x298);
        temp_r3_3 = (u32)gabi::call<s32>(0x02134AD0, callRet3);
        gabi::call<void>(0x021C7B6C, gabi::load<s32>(temp_r3_3 + gabi::load<s32>(temp_r3_3 + 0x57CC) * 0x28 + 0x38));
        gabi::call<void>(0x021C7BCC, gabi::load<s32>(temp_r3_3 + gabi::load<s32>(temp_r3_3 + 0x57CC) * 0x28 + 0x38));
    }
}

VERIFY(0x02146700, func_02146700);
