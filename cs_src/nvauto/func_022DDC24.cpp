#include "paintsplash.h"

struct Frame_022DDC24 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_022DDC24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DDC24, void, arg0);
    gabi::Local<Frame_022DDC24> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x97C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x978));
    gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022DDC24, func_022DDC24);
