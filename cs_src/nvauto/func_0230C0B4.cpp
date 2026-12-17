#include "paintsplash.h"

struct Frame_0230C0B4 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0230C0B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C0B4, void, arg0);
    gabi::Local<Frame_0230C0B4> frame;

    gabi::call<void>(0x0230C074, arg0);
    if ((gabi::load<s32>(arg0 + 0x78) | gabi::load<s32>(arg0 + 0x7C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x78) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x7C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x78));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x78, 0); gabi::store<s32>(arg0 + 0x7C, 0);
    }
}

VERIFY(0x0230C0B4, func_0230C0B4);
