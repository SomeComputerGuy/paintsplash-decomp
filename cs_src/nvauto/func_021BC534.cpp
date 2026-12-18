#include "paintsplash.h"

struct Frame_021BC534 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_021BC534(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021BC534, void, arg0);
    gabi::Local<Frame_021BC534> frame;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<void>(0x021BC314, arg0);
        gabi::call<void>(0x021BC39C, arg0);
        gabi::call<void>(0x021BC424, arg0);
        gabi::call<void>(0x021BC4AC, arg0);
        temp_r29 = arg0 + 0x2BB8;
        if ((gabi::load<s32>(arg0 + 0x2BB8) | gabi::load<s32>(arg0 + 0x2BBC)) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x2BB8)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
            gabi::call<void>(0x02165F44, gabi::load<s32>(0x100B5F50u), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(arg0 + 0x2BB8, 0);
            gabi::store<s32>(temp_r29 + 4, 0);
        }
        temp_r29_2 = arg0 + 0x2920;
        callRet0 = gabi::call<s32>(0x02414A40, temp_r29_2);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, temp_r29_2);
            if (gabi::load<s32>(callRet1 + 0x30) != 0 && gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r29_2) + 0x30) + 0x27C) != 0 && (s32)gabi::load<u8>(arg0 + 0x2B68) != 0) {
                gabi::call<void>(0x021E852C, arg0 + 0x2928);
            }
            gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r29_2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg0 + 0x2920));
            gabi::call<void>(0x0216B9C8, gabi::load<s32>(0x100B5F4Cu), (s32)gabi::ea(frame.get()->sp18));
            gabi::store<s32>(arg0 + 0x2920, 0);
            gabi::store<s32>(temp_r29_2 + 4, 0);
        }
        gabi::store<s32>(arg0 + 0x2BCC, 0);
        gabi::call<void>(0x021B6770, arg0);
    }
}

VERIFY(0x021BC534, func_021BC534);
