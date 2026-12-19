#include "paintsplash.h"

static s32 func_021C3788(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C3788, s32, arg0);
    gabi::NativeFrame<0x68u> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f28_4;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f30_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 var_f28;
    f32 var_f29;
    f32 var_f31;
    s32 temp_r3_2;
    s32 temp_ret;
    u32 temp_r11;
    u32 temp_r3;

    temp_r11 = gabi::load<u32>(arg0 + 0xC);
    if (temp_r11 == 0u) {
        temp_r3 = gabi::load<u32>(arg0 + 8);
        var_f31 = gabi::load<f32>(temp_r3 + 0x98); var_f29 = gabi::load<f32>(temp_r3 + 0x9C); var_f28 = gabi::load<f32>(temp_r3 + 0x94);
        gabi::call<void>(0x021AE944, (s32)temp_r3, (s32)(frame + 0x10), 0);
        gabi::call<void>(0x02414A40, (s32)(frame + 0x10));
        temp_r3_2 = gabi::call<s32>(0x02134A04, (s32)gabi::cpu->r[3]);
        if (temp_r3_2 != 0) {
            temp_ret = gabi::call<s32>(0x021AEB7C, (s32)gabi::load<u32>(arg0 + 8));
            temp_f31 = gabi::fadds_ppc(var_f31, gabi::load<f32>(temp_r3_2 + 0x3264)); temp_f0 = gabi::load<f32>(temp_r3_2 + 0x3260); temp_f29 = gabi::fadds_ppc(var_f29, gabi::load<f32>(temp_r3_2 + 0x3268));
            if (temp_ret != 0) {
                temp_f28 = gabi::fsubs_ppc(var_f28, temp_f0); temp_f0_2 = gabi::load<f32>(0x100215D0u);
                temp_f30 = gabi::fadds_ppc(temp_f31, temp_f0_2); temp_f31_2 = gabi::fsubs_ppc(temp_f31, temp_f0_2);
                gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x80), 0);
                gabi::call<void>(0x02156A38, (s32)gabi::cpu->r[3], (s32)(frame + 0x8), temp_f28, temp_f30, temp_f29, temp_f28, temp_f31_2, temp_f29);
                return gabi::load<s32>((frame + 0x8));
            }
            temp_f28_2 = gabi::fadds_ppc(var_f28, temp_f0); temp_f0_3 = gabi::load<f32>(0x100215D0u);
            temp_f30_2 = gabi::fadds_ppc(temp_f31, temp_f0_3); temp_f31_3 = gabi::fsubs_ppc(temp_f31, temp_f0_3);
            gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x80), 0);
            gabi::call<void>(0x02156A38, (s32)gabi::cpu->r[3], (s32)(frame + 0x8), temp_f28_2, temp_f30_2, temp_f29, temp_f28_2, temp_f31_3, temp_f29);
            return gabi::load<s32>((frame + 0x8));
        }
        goto block_8;
    }
    var_f31 = gabi::fadds_ppc(gabi::load<f32>(temp_r11 + 0x98), gabi::load<f32>(temp_r11 + 0x3264)); temp_f28_3 = gabi::load<f32>(temp_r11 + 0x94); var_f29 = gabi::fadds_ppc(gabi::load<f32>(temp_r11 + 0x9C), gabi::load<f32>(temp_r11 + 0x3268)); temp_f10 = gabi::load<f32>(temp_r11 + 0x3260);
    if (gabi::load<f32>(temp_r11 + 0xC8) == gabi::load<f32>(0x100215CCu)) {
        temp_f0_4 = gabi::load<f32>(0x100215D0u); temp_f28_4 = gabi::fsubs_ppc(temp_f28_3, temp_f10);
        temp_f30_3 = gabi::fadds_ppc(var_f31, temp_f0_4); temp_f31_4 = gabi::fsubs_ppc(var_f31, temp_f0_4);
        gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x80), 0);
        gabi::call<void>(0x02156A38, (s32)gabi::cpu->r[3], (s32)(frame + 0x8), temp_f28_4, temp_f30_3, var_f29, temp_f28_4, temp_f31_4, var_f29);
        return gabi::load<s32>((frame + 0x8));
    }
    var_f28 = gabi::fadds_ppc(temp_f28_3, temp_f10);
block_8:
    temp_f0_5 = gabi::load<f32>(0x100215D0u);
    temp_f30_4 = gabi::fadds_ppc(var_f31, temp_f0_5); temp_f31_5 = gabi::fsubs_ppc(var_f31, temp_f0_5);
    gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x80), 0);
    gabi::call<void>(0x02156A38, (s32)gabi::cpu->r[3], (s32)(frame + 0x8), var_f28, temp_f30_4, var_f29, var_f28, temp_f31_5, var_f29);
    return gabi::load<s32>((frame + 0x8));
}

VERIFY(0x021C3788, func_021C3788);
