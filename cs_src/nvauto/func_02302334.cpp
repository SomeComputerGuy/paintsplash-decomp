#include "paintsplash.h"

struct Frame_02302334 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02302334(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02302334, void, arg0);
    gabi::Local<Frame_02302334> frame;
    f32 temp_f0;
    f32 temp_f13;
    s32 var_r3;
    u32 temp_r30;

    temp_r30 = (u32)(arg0 + 0x891C);
    if (gabi::load<s32>(arg0 + 0x8924) == 0) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0x998);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0242F838, var_r3);
        }
        temp_f13 = gabi::load<f32>(0x100354D8u);
        gabi::store<s32>(temp_r30 + 8, var_r3);
        gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13);
        gabi::call<void>(0x02301214, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x022FE608, arg0, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp1C));
        temp_f0 = gabi::load<f32>(0x1003580Cu);
        gabi::call<void>(0x024314E8, gabi::load<s32>(temp_r30 + 8), gabi::fmuls_ppc(gabi::fsubs_ppc(gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), gabi::load<f32>(gabi::ea(frame.get()->sp10))), gabi::load<f32>(gabi::ea(frame.get()->sp18))), temp_f0), -gabi::fmuls_ppc(gabi::fsubs_ppc(gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), gabi::load<f32>(gabi::ea(frame.get()->sp14))), gabi::load<f32>(gabi::ea(frame.get()->sp1C))), temp_f0));
        gabi::store<s32>(arg0 + 0x891C, 0);
    }
}

VERIFY(0x02302334, func_02302334);
