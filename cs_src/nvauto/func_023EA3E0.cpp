#include "paintsplash.h"
#include "Class_023EA3E0.h"
#include "g_globals.h"

struct Frame_023EA3E0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_023EA3E0(Class_023EA3E0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023EA3E0, void, arg0, arg1, arg2);
    gabi::Local<Frame_023EA3E0> frame;
    f32 temp_f0;

    gabi::call<void>(0x02342998, arg1 + 0x2B8, (s32)arg0->field_0x0.get(), 1);
    temp_f0 = g_100412E0.get();
    gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0);
    gabi::call<void>(0x023424AC, (s32)gabi::cpu->r[3], arg2, (s32)arg0->field_0x8.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x023EA3E0, func_023EA3E0);
