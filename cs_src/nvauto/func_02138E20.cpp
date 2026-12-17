#include "paintsplash.h"

struct Frame_02138E20 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02138E20(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02138E20, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02138E20> frame;
    s32 var_r6;

    var_r6 = gabi::call<s32>(0x021EC5D4, arg3);
    if (var_r6 == 0) {
        var_r6 = gabi::call<s32>(0x021EC5D4, 0x100191B0);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x02138C14, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18), var_r6);
}

VERIFY(0x02138E20, func_02138E20);
