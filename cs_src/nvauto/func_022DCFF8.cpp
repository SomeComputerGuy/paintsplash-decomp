#include "paintsplash.h"

struct Frame_022DCFF8 {
    u8 sp18[0x4];
    u8 sp1C[0x10];
};

static void func_022DCFF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DCFF8, void, arg0, arg1, arg2);
    gabi::Local<Frame_022DCFF8> frame;
    s32 var_r31;
    s32 spC;
    s32 sp8;

    if (gabi::load<s32>(arg1 + 0x4C) == 0) {
        sp8 = 0; spC = 0; gabi::store<s32>(arg0 + 8, 0);
        sp8 = 0; spC = 0;
        gabi::store<s32>(arg0, sp8); gabi::store<s32>(arg0 + 4, spC); gabi::store<s32>(arg0 + 0xC, 0);
        return;
    }
    var_r31 = gabi::call<s32>(0x022DA3B4, 0, arg1);
    gabi::call<void>(0x02251CA0, arg1 + 0xC, var_r31, 1);
    gabi::call<void>(0x022DA94C, var_r31, arg2);
    if (var_r31 != 0) {
        var_r31 = gabi::call<s32>(0x022692E4, var_r31);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp18), var_r31);
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(var_r31 + 0x14);
    }
    gabi::store<s32>(arg0 + 8, var_r31); gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
}

VERIFY(0x022DCFF8, func_022DCFF8);
