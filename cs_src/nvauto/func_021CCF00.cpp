#include "paintsplash.h"

static s32 func_021CCF00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021CCF00, s32, arg0);
    gabi::NativeFrame<0x140u> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    u32 var_r10;
    u32 var_r8;
    s32 temp_r4_2;
    s32 var_ctr;
    s32 var_r26;
    u32 temp_r0;
    u32 temp_r4;
    u32 var_r27;
    u32 temp_r5;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 var_r11;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s8>(gabi::load<u32>(arg0 + 4) + 0x5A94, (s8)1);
    temp_f31 = gabi::load<f32>(0x10021B6Cu); temp_f28 = gabi::load<f32>(0x10021B74u); var_r26 = 0; temp_f30 = gabi::load<f32>(0x10021B70u); var_r27 = 8u; temp_f29 = gabi::load<f32>(0x10021B50u);
    temp_f27 = gabi::fdivs_ppc((f32)(f64)gabi::load<u32>(0x1009D368u), temp_f28);
    do {
        temp_r4 = ((void)gabi::call<u64>(0x0274DB88, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(temp_f28, (f32)(f64)var_r26), temp_f30), temp_f27)), gabi::cpu->r[4]);
        temp_r0 = temp_r4 & 0xFFFFFF; temp_r4_2 = (s32)(temp_r4 >> 0x14 & 0xFF0); gabi::store<s16>((frame + 0x40), (s16)-2);
        temp_r5 = (u32)(temp_r4_2 + 0x1009D7A4); temp_f8 = (f32)(f64)temp_r0;
        temp_f25 = gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(temp_r5 + 0xC), temp_f8), temp_f31, gabi::load<f32>(temp_r5 + 8)); temp_f13 = gabi::load<f32>(arg0 + 0x18); temp_f26 = gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(temp_r5 + 4), temp_f8), temp_f31, gabi::load<f32>(0x1009D7A4 + temp_r4_2)); temp_f9 = gabi::load<f32>(arg0);
        gabi::store<f32>((frame + 0x20), gabi::fsubs_ppc(temp_f13, gabi::load<f32>(arg0 + 0x24))); temp_f0 = gabi::fmadds(temp_f25, temp_f9, gabi::load<f32>(arg0 + 0x14)); gabi::store<f32>((frame + 0x14), gabi::fadds_ppc(temp_f13, gabi::load<f32>(arg0 + 0x20))); temp_f11 = gabi::fmadds(temp_f26, temp_f9, gabi::load<f32>(arg0 + 0x1C));
        gabi::store<f32>((frame + 0x10), temp_f0); gabi::store<f32>((frame + 0x18), temp_f11); gabi::store<f32>((frame + 0x1C), temp_f0); gabi::store<f32>((frame + 0x24), temp_f11);
        callRet0 = gabi::call<s32>(0x021CCCDC, (s32)(frame + 0x10), (s32)(frame + 0x1C), (s32)(frame + 0x40), arg0 + 8, 0, gabi::load<s32>(arg0 + 0x10));
        if (callRet0 != 0) {
            temp_f9_2 = gabi::load<f32>(arg0);
            temp_f10 = gabi::fnmsubs(temp_f25, temp_f9_2, gabi::load<f32>(arg0 + 0x14)); temp_f13_2 = gabi::load<f32>(arg0 + 0x18);
            gabi::store<f32>((frame + 0x34), temp_f10); temp_f9_3 = gabi::fnmsubs(temp_f26, temp_f9_2, gabi::load<f32>(arg0 + 0x1C)); gabi::store<f32>((frame + 0x28), temp_f10);
            gabi::store<f32>((frame + 0x3C), temp_f9_3); gabi::store<s16>((frame + 0x78), (s16)-2); gabi::store<f32>((frame + 0x2C), gabi::fadds_ppc(temp_f13_2, gabi::load<f32>(arg0 + 0x20))); gabi::store<f32>((frame + 0x30), temp_f9_3); gabi::store<f32>((frame + 0x38), gabi::fsubs_ppc(temp_f13_2, gabi::load<f32>(arg0 + 0x24)));
            callRet1 = gabi::call<s32>(0x021CCCDC, (s32)(frame + 0x28), (s32)(frame + 0x34), (s32)(frame + 0x78), arg0 + 8, 0, gabi::load<s32>(arg0 + 0x10));
            if (callRet1 != 0 && !(__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>((frame + 0x64)), gabi::load<f32>((frame + 0x9C)))) > gabi::fmuls_ppc(gabi::load<f32>(gabi::load<u32>(arg0 + 4) + 0x10C), temp_f29))) {
                var_r8 = (frame + 0x78);
                if (!(gabi::load<f32>((frame + 0x88)) > gabi::load<f32>((frame + 0x50)))) {
                    var_r8 = (frame + 0x40);
                }
                if ((s32)gabi::load<u8>(arg0 + 0x28) == 0 || gabi::load<f32>(var_r8 + 0x10) < gabi::load<f32>(arg0 + 0x3C)) {
                    var_r10 = var_r8 - 4; var_r11 = (u32)(arg0 + 0x28); var_ctr = 7; gabi::store<u8>(arg0 + 0x28, 1u);
                    do {
                        gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
                        var_r10 += 8;
                        gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10));
                        var_r11 += 8;
                        var_ctr -= 1;
                    } while (var_ctr != 0);
                }
            }
        }
        var_r27 -= 1;
        var_r26 += 1;
    } while (var_r27 != 0);
    if ((s32)gabi::load<u8>(arg0 + 0x28) != 0) {
        temp_r8 = gabi::load<u32>(arg0 + 4);
        gabi::store<s8>(temp_r8 + 0x448C, (s8)1);
        gabi::store<s32>(temp_r8 + 0x4490, gabi::load<s32>(arg0 + 0x40));
        gabi::store<s32>(temp_r8 + 0x4494, gabi::load<s32>(arg0 + 0x44));
        gabi::store<s32>(temp_r8 + 0x4498, gabi::load<s32>(arg0 + 0x48));
        gabi::store<s32>(temp_r8 + 0x449C, gabi::load<s32>(arg0 + 0x4C));
        gabi::store<s32>(temp_r8 + 0x44A0, gabi::load<s32>(arg0 + 0x50));
        gabi::store<s32>(temp_r8 + 0x44A4, gabi::load<s32>(arg0 + 0x54));
        gabi::store<s32>(temp_r8 + 0x44A8, gabi::load<s32>(arg0 + 0x2C));
        gabi::store<s32>(temp_r8 + 0x44AC, gabi::load<s32>(arg0 + 0x30));
        gabi::store<s32>(temp_r8 + 0x44B0, gabi::load<s32>(arg0 + 0x34));
        gabi::store<s32>(temp_r8 + 0x44B4, gabi::load<s32>(arg0 + 0x38));
        temp_r8_2 = gabi::load<u32>(arg0 + 4);
        gabi::store<s8>(temp_r8_2 + 0x4228, (s8)1);
        gabi::store<s32>(temp_r8_2 + 0x422C, gabi::load<s32>(arg0 + 0x40));
        gabi::store<s32>(temp_r8_2 + 0x4230, gabi::load<s32>(arg0 + 0x44));
        gabi::store<s32>(temp_r8_2 + 0x4234, gabi::load<s32>(arg0 + 0x48));
        gabi::store<s32>(temp_r8_2 + 0x4238, gabi::load<s32>(arg0 + 0x4C));
        gabi::store<s32>(temp_r8_2 + 0x423C, gabi::load<s32>(arg0 + 0x50));
        gabi::store<s32>(temp_r8_2 + 0x4240, gabi::load<s32>(arg0 + 0x54));
        gabi::store<s32>(temp_r8_2 + 0x4244, gabi::load<s32>(arg0 + 0x2C));
        gabi::store<s32>(temp_r8_2 + 0x4248, gabi::load<s32>(arg0 + 0x30));
        gabi::store<s32>(temp_r8_2 + 0x424C, gabi::load<s32>(arg0 + 0x34));
        gabi::store<s32>(temp_r8_2 + 0x4250, gabi::load<s32>(arg0 + 0x38));
        gabi::store<s8>(gabi::load<u32>(arg0 + 4) + 0x5A95, (s8)1);
        return 1;
    }
    return 0;
}

VERIFY(0x021CCF00, func_021CCF00);
