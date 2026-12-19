#include "paintsplash.h"
#include "Class_0217FE2C.h"
#include "g_globals.h"

struct Frame_0217FE2C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static void func_0217FE2C(Class_0217FE2C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217FE2C, void, arg0, arg1);
    gabi::Local<Frame_0217FE2C> frame;
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f13_2;

    gabi::store<f32>(gabi::ea(arg0) + 0x4B4, gabi::load<f32>(arg1));
    temp_f0 = g_1001D89C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x4B8, gabi::load<f32>(arg1 + 4));
    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x4BC, gabi::load<f32>(arg1 + 8));
    temp_f13 = gabi::load<f32>(arg1); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0xB); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x484, gabi::load<f32>(gabi::ea(frame.get()->spC))); gabi::store<f32>(gabi::ea(arg0) + 0x490, gabi::load<f32>(gabi::ea(frame.get()->sp18))); gabi::store<f32>(gabi::ea(arg0) + 0x488, gabi::load<f32>(gabi::ea(frame.get()->sp10))); gabi::store<f32>(gabi::ea(arg0) + 0x480, gabi::load<f32>(gabi::ea(frame.get()->sp8))); gabi::store<f32>(gabi::ea(arg0) + 0x48C, gabi::load<f32>(gabi::ea(frame.get()->sp14))); gabi::store<s32>(gabi::ea(arg0) + 0x494, gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
    temp_f13_2 = gabi::load<f32>(arg1 + 4);
    gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f13_2); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13_2); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0xB); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f13_2);
    gabi::store<s32>(gabi::ea(arg0) + 0x4A4, gabi::load<s32>(gabi::ea(frame.get()->sp8) + 0xC));
    gabi::store<s32>(gabi::ea(arg0) + 0x4A8, gabi::load<s32>(gabi::ea(frame.get()->sp8) + 0x10));
    gabi::store<s32>(gabi::ea(arg0) + 0x4AC, gabi::load<s32>(gabi::ea(frame.get()->sp8) + 0x14));
    gabi::store<s32>(gabi::ea(arg0) + 0x4A0, gabi::load<s32>(gabi::ea(frame.get()->sp8) + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0x49C, gabi::load<s32>(gabi::ea(frame.get()->sp8) + 4));
    gabi::store<f32>(gabi::ea(arg0) + 0x498, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    arg0->field_0x4B0 = gabi::load<f32>(arg1 + 8);
}

VERIFY(0x0217FE2C, func_0217FE2C);
