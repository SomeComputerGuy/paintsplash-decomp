#include "paintsplash.h"

struct Frame_023EA3E0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_023EA3E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023EA3E0, void, arg0, arg1, arg2);
    gabi::Local<Frame_023EA3E0> frame;
    f32 temp_f0;

    gabi::call<void>(0x02342998, arg1 + 0x2B8, gabi::load<s32>(arg0), 1);
    temp_f0 = gabi::load<f32>(0x100412E0u);
    gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0);
    gabi::call<void>(0x023424AC, (s32)gabi::cpu->r[3], arg2, gabi::load<s32>(arg0 + 8), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x023EA3E0, func_023EA3E0);
