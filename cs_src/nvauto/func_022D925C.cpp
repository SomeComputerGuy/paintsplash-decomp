#include "paintsplash.h"

struct Frame_022D925C {
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static void func_022D925C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022D925C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_022D925C> frame;
    s32 temp_r3;
    s32 var_r30;
    s32 spC;
    s32 sp8;

    if (gabi::load<s32>(arg1 + 0x4C) == 0) {
        sp8 = 0; spC = 0; gabi::store<s32>(arg0 + 8, 0);
        sp8 = 0; spC = 0;
        gabi::store<s32>(arg0, sp8); gabi::store<s32>(arg0 + 4, spC); gabi::store<s32>(arg0 + 0xC, 0);
        return;
    }
    temp_r3 = gabi::call<s32>(0x022D7010, 0, arg1);
    gabi::call<void>(0x02251CA0, arg1 + 0xC, temp_r3, 1);
    gabi::call<void>(0x022637F0, temp_r3, arg2);
    gabi::call<void>(0x022D7CA0, temp_r3, arg3);
    var_r30 = gabi::call<s32>(0x022692E4, temp_r3);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp18), var_r30);
    if (var_r30 != 0) {
        var_r30 = gabi::load<s32>(var_r30 + 0x14);
    }
    gabi::store<s32>(arg0 + 8, var_r30); gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
}

VERIFY(0x022D925C, func_022D925C);
