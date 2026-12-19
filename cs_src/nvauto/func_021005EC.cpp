#include "paintsplash.h"

struct Frame_021005EC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static void func_021005EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021005EC, void, arg0);
    gabi::Local<Frame_021005EC> frame;
    u32 temp_ret;
    f32 temp_f0;
    u32 temp_r31;
    f64 temp_retF1;

    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_f0 = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), gabi::load<f32>(temp_ret));
    gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fmuls_ppc(gabi::load<f32>(temp_r31), temp_f0)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fmuls_ppc(gabi::load<f32>(temp_r31 + 4), temp_f0));
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
    gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp18)));
    gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fmuls_ppc(temp_f0, gabi::load<f32>(temp_r31 + 8)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp8), temp_retF1);
}

VERIFY(0x021005EC, func_021005EC);
