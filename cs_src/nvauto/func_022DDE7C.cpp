#include "paintsplash.h"

struct Frame_022DDE7C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
    u8 sp20[0x4];
    u8 sp24[0x8];
    u8 sp2C[0x4];
    u8 sp30[0x8];
    u8 sp38[0x4];
    u8 sp3C[0x8];
    u8 sp44[0x4];
    u8 sp48[0x8];
    u8 sp50[0x4];
    u8 sp54[0x8];
    u8 sp5C[0x4];
    u8 sp60[0x4];
    u8 sp64[0x4];
    u8 sp68[0x4];
    u8 sp6C[0x8];
    u8 sp74[0x4];
    u8 sp78[0x8];
    u8 sp80[0x4];
    u8 sp84[0x8];
};

static void func_022DDE7C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022DDE7C, void, arg0, farg0);
    gabi::Local<Frame_022DDE7C> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f30;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r3_3;
    s32 temp_ret;
    u32 temp_r9;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    if ((s32)gabi::load<u8>(arg0 + 0xC68) != 0 && (s32)gabi::load<u8>(arg0 + 0xC61) == 0) {
        temp_ret = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
        temp_r9 = gabi::load<u32>(arg0 + 0xC6C); temp_r29 = temp_ret;
        if (temp_r9 >= 1) {
            if (temp_r9 != 1) {
                if (temp_r9 >= 3) {
                    if (temp_r9 != 3) {
                        return;
                    }
                    callRet0 = gabi::call<s32>(0x022DDE64, arg0);
                    if (callRet0 == 0) {
                        goto block_17;
                    }
                } else {
                    callRet1 = gabi::call<s32>(0x022DDE64, arg0);
                    if (callRet1 != 0) {
                        callRet2 = gabi::call<s32>(0x02263DB4, arg0);
                        if (callRet2 != 0) {
                            gabi::store<u32>(arg0 + 0xC6C, 3u);
                            return;
                        }
                        callRet3 = gabi::call<s32>(0x022DDE74, arg0);
                        if (callRet3 == 0) {
                            temp_r3 = (u32)gabi::call<s32>(0x022613F0, temp_r29);
                            gabi::store<f32>(gabi::ea(frame.get()->sp5C), gabi::load<f32>(temp_r3)); gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::load<f32>(temp_r3 + 4));
                            gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp5C)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp60)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(arg0 + 0xC70)); gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(arg0 + 0xC74));
                            temp_f13 = gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp38)), gabi::load<f32>(gabi::ea(frame.get()->sp44)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::load<f32>(temp_r3 + 8)); gabi::store<f32>(gabi::ea(frame.get()->sp68), temp_f13);
                            gabi::store<f32>(gabi::ea(frame.get()->sp6C), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp3C)), gabi::load<f32>(gabi::ea(frame.get()->sp48))));
                            gabi::store<f32>(gabi::ea(frame.get()->sp20), temp_f13);
                            temp_f30 = gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp64)), gabi::load<f32>(arg0 + 0xC78));
                            gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(gabi::ea(frame.get()->sp6C)));
                            temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, arg0);
                            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(temp_r3_2)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(temp_r3_2 + 4));
                            gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(gabi::ea(frame.get()->spC)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp8))); temp_f11 = gabi::fmuls_ppc(farg0, gabi::load<f32>(0x100335C8u));
                            gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp24)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(temp_r3_2 + 8));
                            gabi::store<f32>(gabi::ea(frame.get()->sp74), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(gabi::ea(frame.get()->sp44))));
                            gabi::store<f32>(gabi::ea(frame.get()->sp78), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp3C)), gabi::load<f32>(gabi::ea(frame.get()->sp48))));
                            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(gabi::ea(frame.get()->sp74)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(gabi::ea(frame.get()->sp78)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp18)));
                            temp_f13_2 = gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp14)), temp_f11);
                            gabi::store<f32>(gabi::ea(frame.get()->sp80), temp_f13_2);
                            gabi::store<f32>(gabi::ea(frame.get()->sp84), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp3C)), temp_f11));
                            gabi::store<f32>(gabi::ea(frame.get()->sp2C), temp_f13_2);
                            temp_f12 = gabi::fmadds(temp_f11, gabi::fsubs_ppc(temp_f30, gabi::load<f32>(gabi::ea(frame.get()->sp10))), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::load<f32>(gabi::ea(frame.get()->sp84)));
                            gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f12);
                            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp8)) + gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
                            gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->spC)) + gabi::load<f32>(gabi::ea(frame.get()->sp30)));
                            gabi::call<void>(0x0225CD1C, arg0, (s32)gabi::ea(frame.get()->sp8));
                        }
                    } else {
    block_17:
                        gabi::store<u32>(arg0 + 0xC6C, 0u);
                    }
                }
            } else {
                callRet4 = gabi::call<s32>(0x022DDE74, arg0);
                if (callRet4 == 0) {
                    gabi::store<u32>(arg0 + 0xC6C, 2u);
                }
            }
        } else {
            callRet5 = gabi::call<s32>(0x022DDE64, arg0);
            if (callRet5 != 0) {
                temp_r30 = gabi::call<s32>(0x022DDE6C, arg0);
                temp_r3_3 = gabi::call<s32>(0x022613F0, temp_r29);
                gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(temp_r30)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(temp_r30 + 4)); temp_f0 = gabi::load<f32>(temp_r30 + 8); gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(temp_r3_3)); gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(temp_r3_3 + 4)); temp_f10 = gabi::load<f32>(temp_r3_3 + 8);
                gabi::store<u32>(arg0 + 0xC6C, 1u);
                gabi::store<f32>(gabi::ea(frame.get()->sp50), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp14)), gabi::load<f32>(gabi::ea(frame.get()->sp20))));
                gabi::store<f32>(gabi::ea(frame.get()->sp54), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp18)), gabi::load<f32>(gabi::ea(frame.get()->sp24))));
                gabi::store<f32>(arg0 + 0xC70, gabi::load<f32>(gabi::ea(frame.get()->sp50))); gabi::store<f32>(arg0 + 0xC78, gabi::fsubs_ppc(temp_f0, temp_f10)); gabi::store<f32>(arg0 + 0xC74, gabi::load<f32>(gabi::ea(frame.get()->sp54)));
            }
        }
    }
}

VERIFY(0x022DDE7C, func_022DDE7C);
