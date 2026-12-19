#include "paintsplash.h"

struct Frame_02105024 {
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static void func_02105024(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02105024, void, arg0);
    gabi::Local<Frame_02105024> frame;
    u32 temp_ret;
    f32 temp_f12;
    u32 temp_r30;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f64 temp_retF1;

    temp_r30 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_f12 = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), gabi::load<f32>(temp_ret));
    sp8 = gabi::fmuls_ppc(gabi::load<f32>(temp_r30), temp_f12); spC = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 4), temp_f12); sp10 = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 8), temp_f12); sp14 = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0xC), temp_f12); sp18 = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x10), temp_f12); sp1C = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x14), temp_f12);
    gabi::store<f32>(gabi::ea(frame.get()->sp30), sp18); gabi::store<f32>(gabi::ea(frame.get()->sp34), sp1C); gabi::store<f32>(gabi::ea(frame.get()->sp28), sp10); gabi::store<f32>(gabi::ea(frame.get()->sp24), spC); gabi::store<f32>(gabi::ea(frame.get()->sp2C), sp14); gabi::store<f32>(gabi::ea(frame.get()->sp20), sp8);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp20), temp_retF1);
}

VERIFY(0x02105024, func_02105024);
