#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02288460 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_02288460(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02288460, void, arg0, arg1, arg2);
    gabi::Local<Frame_02288460> frame;
    f32 temp_f0;

    temp_f0 = g_1002AE38.get();
    gabi::store<f32>(arg2 + 8, temp_f0); gabi::store<f32>(arg2 + 4, temp_f0); gabi::store<f32>(arg2, temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg1 + 0x38)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 0x28));
    gabi::call<void>(0x021E2FE4, arg1, (s32)gabi::ea(frame.get()->sp8), arg1 + 0xC, arg0, arg0 + 0xC);
}

VERIFY(0x02288460, func_02288460);
