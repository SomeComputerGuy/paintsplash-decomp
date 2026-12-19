#include "paintsplash.h"
#include "Class_02289438.h"

struct Frame_02289438 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02289438(Class_02289438* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02289438, void, arg0, arg1);
    gabi::Local<Frame_02289438> frame;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), arg0->field_0x18.get()); gabi::store<f32>(gabi::ea(frame.get()->spC), arg0->field_0x28.get()); gabi::store<f32>(gabi::ea(frame.get()->sp10), arg0->field_0x38.get()); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(arg1 + 0x28)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(arg1 + 0x18)); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(arg1 + 0x38));
    gabi::call<void>(0x021E29D0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 0xC, arg1, (s32)gabi::ea(frame.get()->sp14), arg1 + 0xC);
}

VERIFY(0x02289438, func_02289438);
