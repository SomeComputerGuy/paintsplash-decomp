#include "paintsplash.h"

struct Frame_02150320 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_02150320(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02150320, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02150320> frame;

    gabi::call<void>(0x02145A90, arg0, arg1);
    gabi::call<void>(0x02165B4C, gabi::load<s32>(0x100B5F50u), (s32)gabi::ea(frame.get()->sp8), arg1, arg2, arg3);
    gabi::store<s32>(arg0 + 0x2F0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 0x2F4, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(arg0 + 0x1F8, gabi::load<s32>(arg0 + 0x2F0));
    gabi::store<s8>(arg0 + 2, (s8)0);
    gabi::store<s32>(arg0 + 0x1FC, gabi::load<s32>(arg0 + 0x2F4));
}

VERIFY(0x02150320, func_02150320);
