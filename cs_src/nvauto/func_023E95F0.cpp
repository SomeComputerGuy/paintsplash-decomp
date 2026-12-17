#include "paintsplash.h"

struct Frame_023E95F0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_023E95F0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E95F0, void, arg0, arg1, arg2);
    gabi::Local<Frame_023E95F0> frame;
    f32 temp_f0;

    gabi::call<void>(0x02342998, arg1 + 0x2B8, gabi::load<s32>(arg0), 1);
    temp_f0 = gabi::load<f32>(0x100412E0u);
    gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0);
    gabi::call<void>(0x023423D0, (s32)gabi::cpu->r[3], arg2, gabi::load<s32>(arg0 + 8), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x023E95F0, func_023E95F0);
