#include "paintsplash.h"

struct Frame_0230C074 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0230C074(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C074, void, arg0);
    gabi::Local<Frame_0230C074> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x84)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x80));
    gabi::call<void>(0x0211CB34, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
}

VERIFY(0x0230C074, func_0230C074);
