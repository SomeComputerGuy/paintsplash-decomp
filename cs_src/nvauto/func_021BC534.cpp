#include "paintsplash.h"
#include "Class_100214FC.h"
#include "g_globals.h"

struct Frame_021BC534 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_021BC534(Class_100214FC* arg0)
{
    PAINTSPLASH_FUNC(0x021BC534, void, arg0);
    gabi::Local<Frame_021BC534> frame;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 callRet0;
    s32 callRet1;

    if ((s32)arg0->field_0x1.get() != 0) {
        gabi::call<void>(0x021BC314, gabi::ea(arg0));
        gabi::call<void>(0x021BC39C, gabi::ea(arg0));
        gabi::call<void>(0x021BC424, gabi::ea(arg0));
        gabi::call<void>(0x021BC4AC, gabi::ea(arg0));
        temp_r29 = gabi::ea(arg0) + 0x2BB8;
        if (((s32)arg0->field_0x2BB8.get() | (s32)arg0->field_0x2BBC.get()) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x2BB8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
            gabi::call<void>(0x02165F44, (s32)g_100B5F50.get(), (s32)gabi::ea(frame.get()->sp8));
            arg0->field_0x2BB8 = 0;
            gabi::store<s32>(temp_r29 + 4, 0);
        }
        temp_r29_2 = gabi::ea(arg0) + 0x2920;
        callRet0 = gabi::call<s32>(0x02414A40, temp_r29_2);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, temp_r29_2);
            if (gabi::load<s32>(callRet1 + 0x30) != 0 && gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r29_2) + 0x30) + 0x27C) != 0 && (s32)arg0->field_0x2B68.get() != 0) {
                gabi::call<void>(0x021E852C, gabi::ea(arg0) + 0x2928);
            }
            gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r29_2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp18), (s32)arg0->field_0x2920.get());
            gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18));
            arg0->field_0x2920 = 0;
            gabi::store<s32>(temp_r29_2 + 4, 0);
        }
        arg0->field_0x2BCC = 0;
        gabi::call<void>(0x021B6770, gabi::ea(arg0));
    }
}

VERIFY(0x021BC534, func_021BC534);
