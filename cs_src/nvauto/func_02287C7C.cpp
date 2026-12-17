#include "paintsplash.h"

struct Frame_02287C7C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_02287C7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02287C7C, void, arg0, arg1);
    gabi::Local<Frame_02287C7C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1));
    gabi::call<void>(0x021E31C8, arg0, arg0 + 0xC, arg1 + 0xC, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02287C7C, func_02287C7C);
