#include "paintsplash.h"

struct Frame_02387FA8 {
    u8 sp8[0x30];
};

static s32 func_02387FA8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02387FA8, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02387FA8> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1_2;
    f32 temp_f0_ps1_3;
    f32 temp_f0_ps1_4;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_4;
    f32 temp_f11_5;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f11_ps1_3;
    f32 temp_f11_ps1_4;
    f32 temp_f11_ps1_5;
    f32 temp_f11_ps1_6;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_ps1;
    f32 temp_f12_ps1_2;
    f32 temp_f12_ps1_3;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f13_ps1_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_ps1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_ps1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_ps1;
    f32 temp_f3_ps1_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_ps1;
    f32 temp_f4_ps1_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_ps1;
    f32 temp_f5_ps1_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_ps1;
    f32 temp_f6_ps1_2;
    f32 temp_f6_ps1_3;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f7_ps1;
    f32 temp_f7_ps1_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 temp_f8_5;
    f32 temp_f8_ps1;
    f32 temp_f8_ps1_2;
    f32 temp_f8_ps1_3;
    f32 temp_f8_ps1_4;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_ps1_2;
    u32 var_r8;
    s32 temp_r3;
    s32 temp_r5;
    s32 var_ctr;
    u32 temp_r3_2;
    u32 var_r11;

    if ((u32)arg2 < gabi::load<u16>(gabi::load<u32>(arg0 + 0x18) + 0x2C)) {
        temp_r5 = gabi::call<s32>(0x02387F14, arg0, arg2);
        temp_r3 = gabi::call<s32>(0x02387F7C, arg0, arg2);
        if (temp_r3 >= 0) {
            temp_r3_2 = (u32)gabi::call<s32>(0x02387F14, arg0, temp_r3);
            temp_f1 = gabi::load<f32>(temp_r3_2); temp_f8 = gabi::load<f32>(temp_r3_2 + 4); temp_f8_ps1 = gabi::load<f32>(temp_r3_2 + 8); temp_f2 = gabi::load<f32>(temp_r3_2 + 0x20); temp_f3 = gabi::load<f32>(temp_r3_2 + 0x24); temp_f3_ps1 = gabi::load<f32>(temp_r3_2 + 0x28); temp_f12 = gabi::load<f32>(temp_r3_2 + 0x14); temp_f12_ps1 = gabi::load<f32>(temp_r3_2 + 0x18); temp_f10 = gabi::load<f32>(temp_r3_2 + 0x10);
            temp_f7 = gabi::fmsubs(temp_f3, temp_f8_ps1, gabi::fmuls_ppc(temp_f8, temp_f3_ps1)); temp_f7_ps1 = gabi::fmsubs(temp_f3_ps1, temp_f1, gabi::fmuls_ppc(temp_f8_ps1, temp_f2)); temp_f6 = gabi::fmsubs(temp_f12, temp_f3_ps1, gabi::fmuls_ppc(temp_f3, temp_f12_ps1)); temp_f6_ps1 = gabi::fmsubs(temp_f12_ps1, temp_f2, gabi::fmuls_ppc(temp_f3_ps1, temp_f10)); temp_f5 = gabi::fmsubs(temp_f8, temp_f12_ps1, gabi::fmuls_ppc(temp_f12, temp_f8_ps1)); temp_f5_ps1 = gabi::fmsubs(temp_f8_ps1, temp_f10, gabi::fmuls_ppc(temp_f12_ps1, temp_f1)); temp_f4 = gabi::load<f32>(0x1003CCBCu);
            temp_f11 = gabi::fmadds(temp_f2, temp_f5, gabi::fmadds(temp_f10, temp_f7, gabi::fmuls_ppc(temp_f1, temp_f6))); temp_f11_ps1 = gabi::fmadds(1.0f, temp_f5_ps1, gabi::fmadds(1.0f, temp_f7_ps1, gabi::fmuls_ppc(1.0f, temp_f6_ps1))); temp_f9 = gabi::fmsubs(temp_f10, temp_f3, gabi::fmuls_ppc(temp_f12, temp_f2)); temp_f0 = gabi::fmsubs(temp_f1, temp_f12, gabi::fmuls_ppc(temp_f8, temp_f10)); temp_f13 = gabi::fmsubs(temp_f8, temp_f2, gabi::fmuls_ppc(temp_f1, temp_f3)); temp_f13_ps1 = gabi::fmsubs(temp_f8_ps1, 1.0f, gabi::fmuls_ppc(1.0f, temp_f3_ps1));
            if (temp_f11 != temp_f4 || temp_f11_ps1 != temp_f4) {
                temp_f3_2 = gabi::fdivs_ppc(gabi::load<f32>(0x1003CCC0u), temp_f11);
                temp_f4_2 = gabi::fmuls_ppc(temp_f6, temp_f3_2); temp_f4_ps1 = gabi::fmuls_ppc(temp_f6_ps1, temp_f3_2); temp_f8_2 = gabi::load<f32>(temp_r3_2 + 0xC); temp_f6_2 = gabi::fmuls_ppc(temp_f7, temp_f3_2); temp_f6_ps1_2 = gabi::fmuls_ppc(temp_f7_ps1, temp_f3_2); temp_f10_2 = gabi::load<f32>(temp_r3_2 + 0x1C); temp_f12_2 = gabi::load<f32>(temp_r3_2 + 0x2C);
                gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f4_2); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 4, temp_f6_2); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x10, temp_f4_ps1); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x14, temp_f6_ps1_2); temp_f7_2 = gabi::fmuls_ppc(temp_f9, temp_f3_2); temp_f9_2 = gabi::fmuls_ppc(temp_f13, temp_f3_2);
                gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x20, temp_f7_2); temp_f11_2 = gabi::fmadds(temp_f6_2, temp_f10_2, gabi::fmuls_ppc(temp_f4_2, temp_f8_2)); temp_f11_ps1_2 = gabi::fmadds(temp_f6_ps1_2, temp_f10_2, gabi::fmuls_ppc(temp_f4_ps1, temp_f8_2)); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x24, temp_f9_2); temp_f8_3 = gabi::fmuls_ppc(temp_f5, temp_f3_2); temp_f8_ps1_2 = gabi::fmuls_ppc(temp_f5_ps1, temp_f3_2);
                temp_f11_ps1_3 = gabi::fnmadds(temp_f8_ps1_2, temp_f12_2, temp_f11_ps1_2); temp_f13_2 = gabi::fmuls_ppc(temp_f0, temp_f3_2); temp_f0_ps1_2 = gabi::fnmadds(temp_f8_3, temp_f12_2, temp_f11_2);
                gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x28, temp_f13_2); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 8, temp_f8_3); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0xC, temp_f0_ps1_2); temp_f7_3 = gabi::fmadds(temp_f9_2, temp_f10_2, gabi::fmuls_ppc(temp_f7_2, temp_f8_2)); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x18, temp_f8_ps1_2); gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x1C, temp_f11_ps1_3);
                gabi::store<f32>(gabi::ea(frame.get()->sp8) + 0x2C, gabi::fnmadds(temp_f13_2, temp_f12_2, temp_f7_3));
            }
            temp_f1_2 = gabi::load<f32>(temp_r5); temp_f1_ps1 = gabi::load<f32>(temp_r5 + 4); temp_f2_2 = gabi::load<f32>(temp_r5 + 0x10); temp_f2_ps1 = gabi::load<f32>(temp_r5 + 0x14); temp_f11_3 = gabi::load<f32>(gabi::ea(frame.get()->sp8)); temp_f11_ps1_4 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 4); temp_f8_4 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 8); temp_f8_ps1_3 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0xC); temp_f3_3 = gabi::load<f32>(temp_r5 + 0x20); temp_f3_ps1_2 = gabi::load<f32>(temp_r5 + 0x24); temp_f4_3 = gabi::load<f32>(temp_r5 + 8); temp_f4_ps1_2 = gabi::load<f32>(temp_r5 + 0xC);
            temp_f9_ps1_2 = gabi::fmadds(temp_f3_ps1_2, temp_f8_4, gabi::fmadds(temp_f2_ps1, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f1_ps1, temp_f11_3))); temp_f5_2 = gabi::load<f32>(temp_r5 + 0x18); temp_f5_ps1_2 = gabi::load<f32>(temp_r5 + 0x1C); temp_f6_3 = gabi::load<f32>(temp_r5 + 0x28); temp_f6_ps1_3 = gabi::load<f32>(temp_r5 + 0x2C); temp_f10_3 = gabi::load<f32>(0x1003CCB4u); temp_f10_ps1 = gabi::load<f32>(0x1003CCB8u);
            temp_f11_4 = gabi::fmadds(temp_f6_3, temp_f8_4, gabi::fmadds(temp_f5_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f4_3, temp_f11_3))); temp_f11_ps1_5 = gabi::fmadds(temp_f6_ps1_3, temp_f8_4, gabi::fmadds(temp_f5_ps1_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f4_ps1_2, temp_f11_3))); gabi::store<f32>(arg1, gabi::fmadds(temp_f3_3, temp_f8_4, gabi::fmadds(temp_f2_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f1_2, temp_f11_3)))); gabi::store<f32>(arg1 + 4, temp_f9_ps1_2);
            temp_f12_ps1_2 = gabi::fmadds(temp_f10_ps1, temp_f8_ps1_3, temp_f11_ps1_5); gabi::store<f32>(arg1 + 8, gabi::fmadds(temp_f10_3, temp_f8_ps1_3, temp_f11_4));
            gabi::store<f32>(arg1 + 0xC, temp_f12_ps1_2);
            temp_f13_3 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x10); temp_f13_ps1_2 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x14); temp_f11_5 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x18); temp_f11_ps1_6 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x1C);
            temp_f12_ps1_3 = gabi::fmadds(temp_f3_ps1_2, temp_f11_5, gabi::fmadds(temp_f2_ps1, temp_f13_ps1_2, gabi::fmuls_ppc(temp_f1_ps1, temp_f13_3))); temp_f0_2 = gabi::fmadds(temp_f10_3, temp_f11_ps1_6, gabi::fmadds(temp_f6_3, temp_f11_5, gabi::fmadds(temp_f5_2, temp_f13_ps1_2, gabi::fmuls_ppc(temp_f4_3, temp_f13_3)))); temp_f0_ps1_3 = gabi::fmadds(temp_f10_ps1, temp_f11_ps1_6, gabi::fmadds(temp_f6_ps1_3, temp_f11_5, gabi::fmadds(temp_f5_ps1_2, temp_f13_ps1_2, gabi::fmuls_ppc(temp_f4_ps1_2, temp_f13_3)))); gabi::store<f32>(arg1 + 0x10, gabi::fmadds(temp_f3_3, temp_f11_5, gabi::fmadds(temp_f2_2, temp_f13_ps1_2, gabi::fmuls_ppc(temp_f1_2, temp_f13_3))));
            gabi::store<f32>(arg1 + 0x14, temp_f12_ps1_3); gabi::store<f32>(arg1 + 0x18, temp_f0_2); gabi::store<f32>(arg1 + 0x1C, temp_f0_ps1_3);
            temp_f7_4 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x20); temp_f7_ps1_3 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x24); temp_f13_4 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x28); temp_f13_ps1_3 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 0x2C);
            temp_f0_ps1_4 = gabi::fmadds(temp_f3_ps1_2, temp_f13_4, gabi::fmadds(temp_f2_ps1, temp_f7_ps1_3, gabi::fmuls_ppc(temp_f1_ps1, temp_f7_4))); temp_f8_5 = gabi::fmadds(temp_f10_3, temp_f13_ps1_3, gabi::fmadds(temp_f6_3, temp_f13_4, gabi::fmadds(temp_f5_2, temp_f7_ps1_3, gabi::fmuls_ppc(temp_f4_3, temp_f7_4)))); temp_f8_ps1_4 = gabi::fmadds(temp_f10_ps1, temp_f13_ps1_3, gabi::fmadds(temp_f6_ps1_3, temp_f13_4, gabi::fmadds(temp_f5_ps1_2, temp_f7_ps1_3, gabi::fmuls_ppc(temp_f4_ps1_2, temp_f7_4)))); gabi::store<f32>(arg1 + 0x20, gabi::fmadds(temp_f3_3, temp_f13_4, gabi::fmadds(temp_f2_2, temp_f7_ps1_3, gabi::fmuls_ppc(temp_f1_2, temp_f7_4))));
            gabi::store<f32>(arg1 + 0x24, temp_f0_ps1_4); gabi::store<f32>(arg1 + 0x28, temp_f8_5); gabi::store<f32>(arg1 + 0x2C, temp_f8_ps1_4);
            return arg1;
        }
        var_r8 = (u32)(temp_r5 - 4); var_ctr = 3; var_r11 = (u32)(arg1 - 4);
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r8 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r8 + 8));
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r8 + 0xC));
            var_r8 += 0x10;
            gabi::store<s32>(var_r11 + 0x10, gabi::load<s32>(var_r8));
            var_r11 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
        return arg1;
    }
    return 0;
}

VERIFY(0x02387FA8, func_02387FA8);
