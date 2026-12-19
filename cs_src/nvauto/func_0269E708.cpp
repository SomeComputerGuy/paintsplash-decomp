#include "paintsplash.h"

struct Frame_0269E708 {
    u8 sp8[0x10];
};

static f32 func_0269E708(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0269E708, f32, arg0, arg1, farg0);
    gabi::Local<Frame_0269E708> frame;
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f13;
    f32 var_f5;
    f32 var_f7;
    s32 var_r11;
    s32 var_r12;
    u16 temp_r7;
    u32 var_r7;

    temp_f6 = gabi::load<f32>(arg0 + 0x14); var_f13 = farg0;
    gabi::store<f32>(arg1, temp_f6);
    temp_f1 = gabi::load<f32>(arg0 + 8); temp_f11 = gabi::load<f32>(arg0 + 0xC);
    if (var_f13 < temp_f1 || var_f13 > temp_f11) {
        var_f5 = gabi::fsubs_ppc(temp_f1, var_f13); temp_r7 = gabi::load<u16>(arg0); var_r12 = 0;
        if (var_f5 > gabi::load<f32>(0x1009EC78u)) {
            var_r11 = temp_r7 >> 8 & 3;
            if (var_r11 == 0) {
                return temp_f1;
            }
            goto block_8;
        }
        var_r11 = temp_r7 >> 0xC & 3;
        if (var_r11 == 0) {
            return temp_f11;
        }
        var_f5 = gabi::fsubs_ppc(var_f13, temp_f11); var_r12 = 1;
block_8:
        temp_f7 = gabi::fsubs_ppc(temp_f11, temp_f1);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(var_f5, temp_f7))); var_r7 = 1u;
        temp_f0 = gabi::fnmsubs(temp_f7, (f32)(f64)gabi::load<s32>(gabi::ea(frame.get()->sp8)), var_f5);
        if (var_r11 == 3) {
            var_f7 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 1), gabi::load<f32>(arg0 + 0x18));
            if (var_r12 == 0) {
                var_f7 = -var_f7;
            }
            gabi::store<f32>(arg1, gabi::fadds_ppc(temp_f6, var_f7));
            if ((u32)var_r12 != 1) {
                goto block_17;
            }
            goto block_18;
        }
        if (var_r11 == 2 && !(gabi::load<s32>(gabi::ea(frame.get()->sp8)) & 1)) {
            var_r7 = 0u;
        }
        if (var_r7 != (u32)var_r12) {
block_17:
            return gabi::fsubs_ppc(temp_f11, temp_f0);
        }
block_18:
        var_f13 = gabi::fadds_ppc(temp_f1, temp_f0);
        goto block_19;
    }
block_19:
    return var_f13;
}

VERIFY(0x0269E708, func_0269E708);
