#include "paintsplash.h"

struct Frame_02410164 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
    u8 sp3C[0x4];
    u8 sp40[0x8];
    u8 sp48[0x4];
    u8 sp4C[0x8];
    u8 sp54[0x4];
    u8 sp58[0x8];
    u8 sp60[0x4];
    u8 sp64[0x8];
    u8 sp6C[0x4];
    u8 sp70[0x8];
    u8 sp78[0x4];
    u8 sp7C[0x8];
    u8 sp84[0x4];
    u8 sp88[0x8];
    u8 sp90[0x4];
    u8 sp94[0x4];
    u8 sp98[0x4];
};

static s32 func_02410164(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02410164, s32, arg0, arg1, arg2, farg0);
    gabi::Local<Frame_02410164> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f10;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f31;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    u32 temp_r12;
    u32 temp_r31;
    s32 callRet0;

    gabi::store<f32>(gabi::ea(frame.get()->sp20), farg0);
    if (arg2 != 0 || gabi::call<s32>(0x0240FA48, arg0) == 0 && (s32)gabi::load<u8>(arg0 + 0x2E2) == 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(arg0 + 0x14C)); gabi::store<f32>(gabi::ea(frame.get()->sp40), gabi::load<f32>(arg0 + 0x150)); gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(arg0 + 0x158)); gabi::store<f32>(gabi::ea(frame.get()->sp4C), gabi::load<f32>(arg0 + 0x15C)); temp_f12 = gabi::load<f32>(0x1004395Cu);
        gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp48)), gabi::load<f32>(gabi::ea(frame.get()->sp3C))));
        gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp4C)), gabi::load<f32>(gabi::ea(frame.get()->sp40))));
        gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(gabi::ea(frame.get()->sp60)));
        gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::load<f32>(gabi::ea(frame.get()->sp64)));
        gabi::store<f32>(gabi::ea(frame.get()->sp6C), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp30)), temp_f12));
        gabi::store<f32>(gabi::ea(frame.get()->sp70), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp34)), temp_f12));
        gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(gabi::ea(frame.get()->sp6C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(gabi::ea(frame.get()->sp70)));
        gabi::store<f32>(gabi::ea(frame.get()->sp2C), gabi::fmuls_ppc(temp_f12, gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x160), gabi::load<f32>(arg0 + 0x154)))); gabi::store<f32>(gabi::ea(frame.get()->sp54), gabi::load<f32>(arg0 + 0x164)); gabi::store<f32>(gabi::ea(frame.get()->sp58), gabi::load<f32>(arg0 + 0x168)); temp_f31 = gabi::load<f32>(arg0 + 0x16C); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 4)); temp_r31 = (u32)(arg0 + 0x134); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg1 + 8));
        callRet0 = gabi::call<s32>(0x0240A584, arg0);
        if (callRet0 == 0) {
            gabi::store<f32>(gabi::ea(frame.get()->sp78), gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(gabi::ea(frame.get()->sp54))));
            gabi::store<f32>(gabi::ea(frame.get()->sp7C), gabi::fadds_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(gabi::ea(frame.get()->sp58)))); temp_f9 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0xC), temp_f31);
            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp78)));
            gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp7C)));
            gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f9);
            gabi::store<f32>(gabi::ea(frame.get()->sp84), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp78)), gabi::load<f32>(gabi::ea(frame.get()->sp8))));
            gabi::store<f32>(gabi::ea(frame.get()->sp88), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp18)), gabi::load<f32>(gabi::ea(frame.get()->spC))));
            temp_f13 = gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(temp_r31 + 0x3C)); temp_f0 = gabi::fsubs_ppc(temp_f9, gabi::load<f32>(gabi::ea(frame.get()->sp10)));
            if (gabi::fmuls_ppc(temp_f13, temp_f13) < gabi::fmadds(temp_f0, temp_f0, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp84)), gabi::load<f32>(gabi::ea(frame.get()->sp84)), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp88)), gabi::load<f32>(gabi::ea(frame.get()->sp88)))))) {
                return 0;
            }
            goto block_8;
        }
        temp_r12 = (u32)(arg0 + 0x314); temp_f11 = gabi::load<f32>(gabi::ea(frame.get()->sp8)); temp_f11_ps1 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 4); temp_f12_2 = gabi::load<f32>(gabi::ea(frame.get()->sp8) + 8);
        temp_f0_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f12_2, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x314), temp_f11)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f11_ps1))); temp_f0_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f12_2, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f11)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f11_ps1))); temp_f8 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f12_2, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f11)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f11_ps1))); temp_f10 = gabi::load<f32>(arg0 + 4); temp_f10_ps1 = gabi::load<f32>(arg0 + 8); temp_f13_2 = gabi::load<f32>(arg0 + 0xC);
        gabi::store<f32>(gabi::ea(frame.get()->sp78), gabi::fadds_ppc(temp_f10, gabi::load<f32>(gabi::ea(frame.get()->sp54))));
        gabi::store<f32>(gabi::ea(frame.get()->sp7C), gabi::fadds_ppc(temp_f10_ps1, gabi::load<f32>(gabi::ea(frame.get()->sp58)))); temp_f0_3 = gabi::fadds_ppc(temp_f0_2, temp_f10); temp_f0_ps1_2 = gabi::fadds_ppc(temp_f0_ps1, temp_f10_ps1);
        gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0_3); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0_ps1_2); temp_f8_2 = gabi::fadds_ppc(temp_f8, temp_f13_2);
        gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp78))); temp_f9_2 = gabi::fadds_ppc(temp_f13_2, temp_f31);
        gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp7C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f9_2); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f8_2); temp_f0_4 = gabi::fsubs_ppc(temp_f9_2, temp_f8_2);
        gabi::store<f32>(gabi::ea(frame.get()->sp84), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp78)), temp_f0_3));
        gabi::store<f32>(gabi::ea(frame.get()->sp88), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp18)), temp_f0_ps1_2));
        temp_f13_3 = gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(temp_r31 + 0x3C));
        if (gabi::fmuls_ppc(temp_f13_3, temp_f13_3) < gabi::fmadds(temp_f0_4, temp_f0_4, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp84)), gabi::load<f32>(gabi::ea(frame.get()->sp84)), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp88)), gabi::load<f32>(gabi::ea(frame.get()->sp88)))))) {
            return 0;
        }
block_8:
        if (gabi::load<f32>(0x10043944u) == gabi::load<f32>(gabi::ea(frame.get()->sp20))) {
            return gabi::call<s32>(0x021E141C, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp14));
        }
        gabi::store<f32>(gabi::ea(frame.get()->sp90), gabi::load<f32>(gabi::ea(frame.get()->sp24)));
        gabi::store<f32>(gabi::ea(frame.get()->sp98), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp94), gabi::load<f32>(gabi::ea(frame.get()->sp28)));
        return gabi::call<s32>(0x021E31C8, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp20), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp90));
    }
    return 0;
}

VERIFY(0x02410164, func_02410164);
