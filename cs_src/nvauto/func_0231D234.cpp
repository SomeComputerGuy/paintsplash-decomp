#include "paintsplash.h"

static void func_0231D234(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231D234, void, arg0);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f31;
    f32 temp_f6;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_r10;
    u32 temp_r3;
    u32 temp_r7;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 spC;

    temp_f9 = gabi::load<f32>(arg0 + 0xA00); temp_f31 = gabi::load<f32>(0x1003773Cu);
    if (temp_f9 > temp_f31) {
        temp_f13 = gabi::load<f32>(0x1003777Cu);
        temp_f6 = gabi::fdivs_ppc(temp_f13, temp_f9); temp_r7 = (u32)(arg0 + 0x9F4);
        if (!(temp_f6 < gabi::load<f32>(0x10037740u))) {
            gabi::store<f32>(arg0 + 0x9E8, gabi::load<f32>(arg0 + 0x9F4));
            gabi::store<f32>(arg0 + 0x9EC, gabi::load<f32>(temp_r7 + 4));
            gabi::store<f32>(arg0 + 0x9F0, gabi::load<f32>(temp_r7 + 8));
            temp_r3 = (u32)gabi::call<s32>(0x02412948);
            gabi::store<f32>(arg0 + 0x9F4, gabi::load<f32>(temp_r3));
            gabi::store<s32>(arg0 + 0x9F8, gabi::load<s32>(temp_r3 + 4));
            temp_r10 = gabi::load<s32>(temp_r3 + 8);
            gabi::store<f32>(arg0 + 0xA00, temp_f31); gabi::store<s32>(arg0 + 0x9FC, temp_r10);
            return;
        }
        sp20 = gabi::load<f32>(arg0 + 0x9F4); sp24 = gabi::load<f32>(temp_r7 + 4); sp2C = gabi::load<f32>(arg0 + 0x9E8); sp30 = gabi::load<f32>(arg0 + 0x9EC);
        sp38 = gabi::fsubs_ppc(sp20, sp2C); sp3C = gabi::fsubs_ppc(sp24, sp30);
        sp18 = sp3C; sp20 = sp38;
        sp24 = sp18; sp44 = gabi::fmuls_ppc(sp20, temp_f6);
        sp48 = gabi::fmuls_ppc(sp24, temp_f6);
        spC = sp48; temp_f11 = gabi::load<f32>(arg0 + 0x9E8); sp2C = sp44;
        sp30 = spC; sp20 = temp_f11; sp24 = gabi::load<f32>(arg0 + 0x9EC); sp50 = gabi::fadds_ppc(temp_f11, sp2C);
        sp54 = gabi::fadds_ppc(sp24, sp30); temp_f8 = gabi::fmadds(temp_f6, gabi::fsubs_ppc(gabi::load<f32>(temp_r7 + 8), gabi::load<f32>(arg0 + 0x9F0)), gabi::load<f32>(arg0 + 0x9F0)); temp_f0 = gabi::load<f32>(arg0 + 0xA00);
        gabi::store<f32>(arg0 + 0x9EC, sp54); gabi::store<f32>(arg0 + 0x9F0, temp_f8); gabi::store<f32>(arg0 + 0x9E8, sp50); gabi::store<f32>(arg0 + 0xA00, gabi::fsubs_ppc(temp_f0, temp_f13));
    }
}

VERIFY(0x0231D234, func_0231D234);
