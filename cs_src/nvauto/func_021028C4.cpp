#include "paintsplash.h"

struct Frame_021028C4 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_021028C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021028C4, void, arg0);
    gabi::Local<Frame_021028C4> frame;
    u32 temp_ret;
    f32 temp_f0;
    u32 temp_r31;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f64 temp_retF1;

    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_f0 = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), gabi::load<f32>(temp_ret));
    sp8 = gabi::fmuls_ppc(gabi::load<f32>(temp_r31), temp_f0); spC = gabi::fmuls_ppc(gabi::load<f32>(temp_r31 + 4), temp_f0); sp10 = gabi::fmuls_ppc(gabi::load<f32>(temp_r31 + 8), temp_f0); sp14 = gabi::fmuls_ppc(gabi::load<f32>(temp_r31 + 0xC), temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp20), sp10); gabi::store<f32>(gabi::ea(frame.get()->sp24), sp14); gabi::store<f32>(gabi::ea(frame.get()->sp18), sp8); gabi::store<f32>(gabi::ea(frame.get()->sp1C), spC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp18), temp_retF1);
}

VERIFY(0x021028C4, func_021028C4);
