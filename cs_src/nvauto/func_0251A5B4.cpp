#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0251A5B4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251A5B4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251A5B4, void, arg0, arg1, arg2);
    gabi::Local<Frame_0251A5B4> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f29;
    f32 temp_f30;
    u32 temp_r12;
    u32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = (u32)gabi::call<s32>(0x0225A598, (s32)gabi::cpu->r[3]);
    temp_r12 = temp_r3 + 0x3C; temp_f13 = gabi::load<f32>(arg2); temp_f13_ps1 = gabi::load<f32>(arg2 + 4); temp_f0 = gabi::load<f32>(arg2 + 8);
    temp_f13_2 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f0, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f13)); temp_f13_ps1_2 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f13_ps1)); temp_f10 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f0, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f13)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f13_ps1))); temp_f11 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f0, gabi::fmuls_ppc(gabi::load<f32>(temp_r3 + 0x3C), temp_f13)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f13_ps1)));
    gabi::store<f32>(arg2 + 8, temp_f10); gabi::store<f32>(arg2, temp_f11); gabi::store<f32>(arg2 + 4, gabi::fadds_ppc(temp_f13_2, temp_f13_ps1_2));
    temp_f30 = gabi::load<f32>(arg2); temp_f29 = gabi::load<f32>(arg2 + 4);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<f32>(arg0, temp_f30); gabi::store<f32>(arg0 + 8, temp_f10); gabi::store<f32>(arg0 + 4, temp_f29);
}

VERIFY(0x0251A5B4, func_0251A5B4);
