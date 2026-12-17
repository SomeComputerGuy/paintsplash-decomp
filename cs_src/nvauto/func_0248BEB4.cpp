#include "paintsplash.h"

struct Frame_0248BEB4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0248BEB4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0248BEB4, void, arg0, arg1, arg2);
    gabi::Local<Frame_0248BEB4> frame;
    s32 var_r31;
    s32 var_r4;
    s32 var_r4_2;

    gabi::call<void>(0x021ED1F4, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10));
    var_r31 = 0x10051EB6; var_r4 = 0x10051EB6;
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
        var_r4 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    gabi::call<void>(0x0211E4A0, arg0, var_r4);
    var_r4_2 = 0x10051EB6;
    if (gabi::load<s32>(gabi::ea(frame.get()->spC)) != 0) {
        var_r4_2 = gabi::load<s32>(gabi::ea(frame.get()->spC));
    }
    gabi::call<void>(0x0211E4A0, arg1, var_r4_2);
    if (gabi::load<s32>(gabi::ea(frame.get()->sp10)) != 0) {
        var_r31 = gabi::load<s32>(gabi::ea(frame.get()->sp10));
    }
    gabi::call<void>(0x0211E4A0, arg2, var_r31);
}

VERIFY(0x0248BEB4, func_0248BEB4);
