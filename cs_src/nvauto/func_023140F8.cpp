#include "paintsplash.h"

struct Frame_023140F8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_023140F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023140F8, void, arg0);
    gabi::Local<Frame_023140F8> frame;

    gabi::call<void>(0x0231407C, arg0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0xFE8)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0xFEC));
    gabi::call<void>(0x0211CCE0, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0xFE8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xFEC));
    gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10));
}

VERIFY(0x023140F8, func_023140F8);
