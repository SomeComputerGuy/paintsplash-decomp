#include "paintsplash.h"

struct Frame_022980E0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_022980E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022980E0, void, arg0, arg1);
    gabi::Local<Frame_022980E0> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8));
    gabi::call<void>(0x02296918, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022980E0, func_022980E0);
