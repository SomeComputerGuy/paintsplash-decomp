#include "paintsplash.h"

struct Frame_02287D94 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02287D94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02287D94, void, arg0, arg1);
    gabi::Local<Frame_02287D94> frame;

    gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1 + 0x18)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg1 + 0x38)); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 8));
    gabi::call<void>(0x021E32B4, arg0, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8), arg1 + 0xC);
}

VERIFY(0x02287D94, func_02287D94);
