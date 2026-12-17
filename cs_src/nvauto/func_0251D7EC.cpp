#include "paintsplash.h"

struct Frame_0251D7EC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251D7EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251D7EC, void, arg0, arg1, arg2, arg3, farg0);
    gabi::Local<Frame_0251D7EC> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0251D16C, (s32)gabi::ea(frame.get()->sp8), arg2, arg3, gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg1 + 8), farg0);
}

VERIFY(0x0251D7EC, func_0251D7EC);
