#include "paintsplash.h"

struct Frame_021ACA9C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_021ACA9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ACA9C, void, arg0);
    gabi::Local<Frame_021ACA9C> frame;
    s32 temp_r30;
    s32 callRet0;

    temp_r30 = arg0 + 0x2FD0;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r30);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x2FD0));
        gabi::call<void>(0x0216B9C8, gabi::load<s32>(0x100B5F4Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x2FD0, 0);
        gabi::store<s32>(temp_r30 + 4, 0);
    }
    if ((s32)gabi::load<u8>(arg0 + 0x3B1) != 0) {
        gabi::call<void>(0x02138850, arg0 + 0x3B0);
    }
}

VERIFY(0x021ACA9C, func_021ACA9C);
