#include "paintsplash.h"

struct Frame_022A388C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_022A388C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A388C, void, arg0, arg1);
    gabi::Local<Frame_022A388C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022A36C8, arg0 + 0xA8, gabi::load<s32>(arg0), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022A388C, func_022A388C);
