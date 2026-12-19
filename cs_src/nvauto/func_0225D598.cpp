#include "paintsplash.h"

static void func_0225D598(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225D598, void, arg0);
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f27;
    f32 temp_f31;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_ret;
    f32 var_f30;
    s32 temp_r3;
    u32 temp_r30;
    u32 temp_r11;
    u32 temp_r7;
    u32 temp_r8;
    f32 sp6C;
    f32 sp68;
    f32 sp60;
    f32 sp5C;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;
    s32 callRet0;
    f32 callRet1;
    s32 callRet2;
    f32 callRet3;
    s32 callRet4;

    temp_r3 = gabi::load<s32>(arg0 + 0x94C);
    if (temp_r3 != 0) {
        temp_r30 = gabi::call<u32>(0x0224B6C8, temp_r3);
        temp_r7 = (u32)gabi::call<s32>(0x0225A598, arg0);
        temp_r8 = gabi::load<u32>(temp_r7 + 0x80);
        temp_f31 = gabi::load<f32>(temp_r8 + 0x28); temp_f8 = gabi::load<f32>(temp_r8 + 0x24); temp_f9 = gabi::load<f32>(temp_r8 + 0x20);
        temp_ret = gabi::call<f32>(0x0225D490, arg0);
        var_f30 = gabi::load<f32>(0x1002A628u); sp60 = gabi::fmuls_ppc(temp_ret, gabi::load<f32>(0x1002A630u));
        sp5C = var_f30; sp50 = temp_f9; sp54 = temp_f8;
        sp68 = gabi::fadds_ppc(sp50, sp5C); sp6C = gabi::fadds_ppc(sp54, sp60);
        sp2C = sp68; sp30 = sp6C;
        callRet0 = gabi::call<s32>(0x02379F54, gabi::load<s32>(temp_r7 + 8));
        temp_r11 = gabi::load<u32>(callRet0 + 0x164);
        sp38 = gabi::load<f32>(temp_r11); sp3C = gabi::load<f32>(temp_r11 + 4); temp_f9_2 = gabi::load<f32>(temp_r11 + 8); sp44 = gabi::load<f32>(temp_r11 + 0xC); sp48 = gabi::load<f32>(temp_r11 + 0x10); spC = var_f30;
        sp8 = gabi::fsubs_ppc(sp38, sp44); spC = gabi::fsubs_ppc(sp3C, sp48); temp_f27 = gabi::fsubs_ppc(temp_f9_2, gabi::load<f32>(temp_r11 + 0x14));
        temp_f12 = gabi::fmadds(sp8, sp8, gabi::fmuls_ppc(spC, spC)); sp18 = var_f30;
        temp_f1 = gabi::fmadds(temp_f27, temp_f27, temp_f12); sp14 = gabi::fsubs_ppc(sp38, sp2C); sp18 = gabi::fsubs_ppc(sp3C, sp30);
        temp_f1_2 = gabi::call<f32>(0x0274C924, temp_f1);
        if (temp_f1_2 != var_f30) {
            var_f30 = gabi::fdivs_ppc(gabi::fmadds(temp_f27, gabi::fsubs_ppc(temp_f9_2, temp_f31), gabi::fmadds(sp8, sp14, gabi::fmuls_ppc(spC, sp18))), temp_f1_2);
        }
        if (temp_r30 >= 1) {
            if (temp_r30 != 1) {
                return;
            }
            callRet1 = gabi::call<f32>(0x0224B6E0, gabi::load<s32>(arg0 + 0x94C));
            if (var_f30 > callRet1) {
                gabi::call<void>(0x0224B6D0, gabi::load<s32>(arg0 + 0x94C), 0);
                gabi::call<void>(0x02259E60, arg0, 0);
                callRet2 = gabi::call<s32>(0x0225D498, arg0);
                if (callRet2 == 0) {
                    gabi::call<void>(0x0225D57C, arg0);
                    gabi::call<void>(0x022711C4, arg0 + 0x67C);
                }
            }
        } else {
            callRet3 = gabi::call<f32>(0x0224B6D8, gabi::load<s32>(arg0 + 0x94C));
            if (var_f30 < callRet3) {
                gabi::call<void>(0x0224B6D0, gabi::load<s32>(arg0 + 0x94C), 1);
                gabi::call<void>(0x02259E60, arg0, 1);
                callRet4 = gabi::call<s32>(0x0225D498, arg0);
                if (callRet4 != 0) {
                    gabi::call<void>(0x0225D560, arg0);
                }
            }
        }
    }
}

VERIFY(0x0225D598, func_0225D598);
