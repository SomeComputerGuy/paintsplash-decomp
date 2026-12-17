#include "paintsplash.h"

struct Frame_0224CF7C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0224CF7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224CF7C, void, arg0, arg1);
    gabi::Local<Frame_0224CF7C> frame;
    f32 temp_f12;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226570C, arg1);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(temp_r3 + 0x44)); temp_f12 = gabi::load<f32>(temp_r3 + 0x48);
    gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f12); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(temp_r3 + 0x4C));
    if (temp_f12 > gabi::load<f32>(0x10029910u)) {
        gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fmuls_ppc(temp_f12, gabi::load<f32>(0x10029914u)));
    }
    gabi::call<void>(0x0222E35C, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x0224CF7C, func_0224CF7C);
