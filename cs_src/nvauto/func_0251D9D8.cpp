#include "paintsplash.h"

struct Frame_0251D9D8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251D9D8(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0251D9D8, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Frame_0251D9D8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x02512C44, (s32)gabi::ea(frame.get()->sp8), arg1, 1, farg0, farg1, farg2);
}

VERIFY(0x0251D9D8, func_0251D9D8);
