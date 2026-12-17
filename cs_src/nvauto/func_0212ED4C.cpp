#include "paintsplash.h"

struct Frame_0212ED4C {
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0212ED4C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212ED4C, void, arg0, arg1);
    gabi::Local<Frame_0212ED4C> frame;
    s32 var_r5;

    var_r5 = arg1;
    if (var_r5 == 0) {
        var_r5 = 0x10017410;
    }
    gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x021BA414, gabi::load<s32>(arg0 + 0x84), 0, var_r5, 1, (s32)gabi::ea(frame.get()->spC), 0x10017418, 0, 0x10017414);
}

VERIFY(0x0212ED4C, func_0212ED4C);
