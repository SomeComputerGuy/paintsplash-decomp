#include "paintsplash.h"

struct Frame_02138D00 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02138D00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02138D00, void, arg0, arg1);
    gabi::Local<Frame_02138D00> frame;
    s32 var_r6;

    var_r6 = gabi::call<s32>(0x021EC5D4, arg1);
    if (var_r6 == 0) {
        var_r6 = gabi::call<s32>(0x021EC5D4, 0x10019198);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::call<void>(0x02138C14, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18), var_r6);
}

VERIFY(0x02138D00, func_02138D00);
