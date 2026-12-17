#include "paintsplash.h"

struct Frame_0251DAF8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251DAF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251DAF8, void, arg0, arg1);
    gabi::Local<Frame_0251DAF8> frame;
    f32 temp_f2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); temp_f2 = gabi::load<f32>(0x1006C3BCu); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x02513488, (s32)gabi::ea(frame.get()->sp8), arg1, 1, 0, temp_f2, temp_f2);
}

VERIFY(0x0251DAF8, func_0251DAF8);
