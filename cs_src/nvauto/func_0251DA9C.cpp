#include "paintsplash.h"

struct Frame_0251DA9C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251DA9C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251DA9C, void, arg0, arg1, farg0);
    gabi::Local<Frame_0251DA9C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x02513488, (s32)gabi::ea(frame.get()->sp8), arg1, 0, 0, gabi::load<f32>(0x1006C3BCu), farg0);
}

VERIFY(0x0251DA9C, func_0251DA9C);
