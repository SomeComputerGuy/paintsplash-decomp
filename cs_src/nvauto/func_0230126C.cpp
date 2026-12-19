#include "paintsplash.h"

static void func_0230126C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230126C, void, arg0, arg1);
    gabi::NativeFrame<0x60u> frame;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f30;
    u32 temp_r10;

    temp_f31 = gabi::load<f32>(0x100354D8u);
    var_f30 = temp_f31;
    if ((s32)gabi::load<u8>(arg1 + 0x8984) != 0) {
        gabi::call<void>(0x023006E4);
        gabi::call<void>(0x02379F4C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02305BF8, (s32)gabi::cpu->r[3], (s32)(frame + 0x24), arg1 + 0x8954 + 0x24);
        gabi::store<f32>((frame + 0xC), temp_f31); gabi::store<f32>((frame + 0x10), temp_f31); gabi::store<f32>((frame + 0x14), temp_f31);
        var_f30 = gabi::fadds_ppc(gabi::load<f32>((frame + 0x2C)), gabi::load<f32>(0x10035804u));
        gabi::store<f32>((frame + 0x8), temp_f31);
    } else {
        temp_r10 = gabi::load<u32>(arg1 + 0x8954);
        if (temp_r10 != 0u) {
            var_f30 = gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 0x230), gabi::load<f32>(0x10035808u));
        }
        gabi::store<f32>((frame + 0xC), temp_f31); gabi::store<f32>((frame + 0x14), temp_f31); gabi::store<f32>((frame + 0x10), temp_f31); gabi::store<f32>((frame + 0x8), temp_f31);
    }
    gabi::call<void>(0x02301214, arg1, (s32)(frame + 0x8));
    temp_f31_2 = gabi::load<f32>(0x1003580Cu);
    gabi::call<void>(0x02379F4C, gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x0230578C, (s32)gabi::cpu->r[3], (s32)(frame + 0x18), gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fadds_ppc(gabi::load<f32>((frame + 0x8)), gabi::load<f32>((frame + 0x10))), temp_f31_2), gabi::load<f32>(arg1 + 0x38)), gabi::load<f32>(arg1 + 0x30)), gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fadds_ppc(gabi::load<f32>((frame + 0xC)), gabi::load<f32>((frame + 0x14))), temp_f31_2), gabi::load<f32>(arg1 + 0x3C)), gabi::load<f32>(arg1 + 0x34)), var_f30);
    gabi::store<s32>(arg0, gabi::load<s32>((frame + 0x18))); gabi::store<s32>(arg0 + 4, gabi::load<s32>((frame + 0x1C))); gabi::store<s32>(arg0 + 8, gabi::load<s32>((frame + 0x20)));
}

VERIFY(0x0230126C, func_0230126C);
