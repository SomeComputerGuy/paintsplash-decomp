#include "paintsplash.h"

static void func_023013E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023013E4, void, arg0, arg1, arg2);
    gabi::NativeFrame<0x58u> frame;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f30;
    u32 temp_r9;

    temp_f31 = gabi::load<f32>(0x100354D8u);
    var_f30 = temp_f31;
    if ((s32)gabi::load<u8>(arg0 + 0x8984) != 0) {
        gabi::call<void>(0x023006E4);
        gabi::call<void>(0x02379F4C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02305BF8, (s32)gabi::cpu->r[3], (s32)(frame + 0x18), arg0 + 0x8954 + 0x24);
        gabi::store<f32>((frame + 0xC), temp_f31); gabi::store<f32>((frame + 0x10), temp_f31); gabi::store<f32>((frame + 0x14), temp_f31);
        var_f30 = gabi::fadds_ppc(gabi::load<f32>((frame + 0x20)), gabi::load<f32>(0x10035804u));
        gabi::store<f32>((frame + 0x8), temp_f31);
    } else {
        temp_r9 = gabi::load<u32>(arg0 + 0x8954);
        if (temp_r9 != 0u) {
            var_f30 = gabi::fadds_ppc(gabi::load<f32>(temp_r9 + 0x230), gabi::load<f32>(0x10035808u));
        }
        gabi::store<f32>((frame + 0xC), temp_f31); gabi::store<f32>((frame + 0x14), temp_f31); gabi::store<f32>((frame + 0x10), temp_f31); gabi::store<f32>((frame + 0x8), temp_f31);
    }
    gabi::call<void>(0x02301214, arg0, (s32)(frame + 0x8));
    temp_f31_2 = gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>((frame + 0x14)), gabi::load<f32>(arg0 + 0x3C)), gabi::load<f32>(arg0 + 0x34));
    gabi::call<void>(0x02379F4C, gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0230578C, (s32)gabi::cpu->r[3], arg1, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>((frame + 0x8)), gabi::load<f32>(arg0 + 0x38)), gabi::load<f32>(arg0 + 0x30)), temp_f31_2, var_f30);
    gabi::call<void>(0x02379F4C, gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0230578C, (s32)gabi::cpu->r[3], arg2, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>((frame + 0x10)), gabi::load<f32>(arg0 + 0x38)), gabi::load<f32>(arg0 + 0x30)), temp_f31_2, var_f30);
}

VERIFY(0x023013E4, func_023013E4);
