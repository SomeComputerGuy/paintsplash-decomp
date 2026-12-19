#include "paintsplash.h"
#include "Class_02289E68.h"
#include "g_globals.h"

struct Frame_02289E68 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02289E68(Class_02289E68* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02289E68, void, arg0, arg1, arg2);
    gabi::Local<Frame_02289E68> frame;
    f32 temp_f0;

    temp_f0 = g_1002AE38.get();
    gabi::store<f32>(arg2 + 8, temp_f0); gabi::store<f32>(arg2 + 4, temp_f0); gabi::store<f32>(arg2, temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), arg0->field_0x18.get()); gabi::store<f32>(gabi::ea(frame.get()->spC), arg0->field_0x28.get()); gabi::store<f32>(gabi::ea(frame.get()->sp10), arg0->field_0x38.get()); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(arg1 + 0x38)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(arg1 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(arg1 + 0x28));
    gabi::call<void>(0x021E29D0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 0xC, arg1, (s32)gabi::ea(frame.get()->sp14), arg1 + 0xC);
}

VERIFY(0x02289E68, func_02289E68);
