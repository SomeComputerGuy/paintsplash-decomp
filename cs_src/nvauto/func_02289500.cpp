#include "paintsplash.h"

struct Frame_02289500 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02289500(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02289500, void, arg0, arg1, arg2);
    gabi::Local<Frame_02289500> frame;
    f32 temp_f0;

    temp_f0 = gabi::load<f32>(0x1002AE38u);
    gabi::store<f32>(arg2 + 8, temp_f0); gabi::store<f32>(arg2 + 4, temp_f0); gabi::store<f32>(arg2, temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg0 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg0 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg0 + 0x38)); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(arg1 + 0x38)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(arg1 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(arg1 + 0x28));
    gabi::call<void>(0x021E29D0, arg0, (s32)gabi::ea(frame.get()->sp8), arg0 + 0xC, arg1, (s32)gabi::ea(frame.get()->sp14), arg1 + 0xC);
}

VERIFY(0x02289500, func_02289500);
