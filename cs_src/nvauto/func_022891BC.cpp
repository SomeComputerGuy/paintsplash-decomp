#include "paintsplash.h"

struct Frame_022891BC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_022891BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022891BC, void, arg0, arg1);
    gabi::Local<Frame_022891BC> frame;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg0 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg0 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg0 + 0x38));
    gabi::call<void>(0x021E141C, arg1, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022891BC, func_022891BC);
