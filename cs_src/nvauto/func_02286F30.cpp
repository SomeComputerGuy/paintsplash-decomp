#include "paintsplash.h"

struct Frame_02286F30 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_02286F30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02286F30, void, arg0, arg1);
    gabi::Local<Frame_02286F30> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1));
    gabi::call<void>(0x021E3138, (s32)gabi::ea(frame.get()->sp8), gabi::load<f32>(arg0), gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg0 + 0xC));
}

VERIFY(0x02286F30, func_02286F30);
