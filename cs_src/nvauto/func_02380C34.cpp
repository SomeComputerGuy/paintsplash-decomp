#include "paintsplash.h"

struct Frame_02380C34 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static void func_02380C34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02380C34, void, arg0);
    gabi::Local<Frame_02380C34> frame;
    f32 temp_f0_ps1;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f7;
    f32 temp_f9;
    f32 temp_f9_ps1;
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(arg0 + 0x20); temp_r12 = gabi::load<u32>(arg0 + 0xC);
    gabi::store<f32>(gabi::ea(frame.get()->spC), -gabi::load<f32>(temp_r9 + 0x24)); gabi::store<f32>(gabi::ea(frame.get()->sp8), -gabi::load<f32>(temp_r9 + 0x20)); gabi::store<f32>(gabi::ea(frame.get()->sp10), -gabi::load<f32>(temp_r9 + 0x28)); temp_f7 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 8);
    temp_f12 = gabi::load<f32>(gabi::ea(frame.get()->sp8)); temp_f12_ps1 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 4);
    temp_f10 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(temp_r12), temp_f12)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f12_ps1))); temp_f0_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f12)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f12_ps1)));
    gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f10); gabi::store<f32>(gabi::ea(frame.get()->sp18), temp_f0_ps1); temp_f9 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f12)); temp_f9_ps1 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f12_ps1));
    gabi::store<f32>(temp_r12 + 0xC, temp_f10); gabi::store<f32>(temp_r12 + 0x2C, gabi::fadds_ppc(temp_f9, temp_f9_ps1)); gabi::store<f32>(temp_r12 + 0x1C, gabi::load<f32>(gabi::ea(frame.get()->sp18)));
}

VERIFY(0x02380C34, func_02380C34);
