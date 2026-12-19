#include "paintsplash.h"

struct Frame_024EB8B4 {
    u8 sp38[0x14];
};

static void func_024EB8B4(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024EB8B4, void, arg0, arg1, farg0, farg1);
    gabi::Local<Frame_024EB8B4> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f26;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 temp_ret;
    s32 var_r10;
    u32 temp_r29_2;
    u32 temp_r30;
    u32 temp_r3;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;
    s32 callRet0;
    f32 callRet1;
    s32 callRet2;
    s32 callRet3;

    var_f26 = farg0;
    gabi::call<void>(0x02414A40, arg0);
    temp_r29 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::call<void>(0x021AE9C0, temp_r29, (s32)gabi::ea(frame.get()->sp38), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp38));
    temp_r3 = (u32)gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    temp_f29 = gabi::load<f32>(temp_r3 + 0x4C); temp_r30 = temp_r3 + 0x16C; temp_f28 = gabi::load<f32>(temp_r3 + 0x48); temp_r29_2 = temp_r3;
    temp_f30 = gabi::load<f32>(temp_r29_2 + 0x50);
    temp_ret = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31 = gabi::load<f32>(0x10061084u);
    if (gabi::load<s32>(temp_ret + 0x68) & 0x80000000u) {
        temp_f8 = gabi::load<f32>(temp_r30 + 0x30); temp_f7 = gabi::load<f32>(temp_r30 + 0x34);
        if (var_f26 == temp_f31) {
            var_f26 = gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x48), gabi::fdivs_ppc(farg1, gabi::load<f32>(0x101478E8u)));
        }
        temp_f9 = gabi::fmuls_ppc(temp_f7, temp_f7); gabi::store<f32>(temp_r30 + 0x40, temp_f31);
        temp_f12 = gabi::load<f32>(temp_r30 + 0x38);
        temp_f1 = gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(temp_f8, temp_f8, temp_f9)); gabi::store<f32>(temp_r30 + 0x44, var_f26);
        callRet1 = gabi::call<f32>(0x0274C924, temp_f1);
        temp_f10 = gabi::fdivs_ppc(gabi::load<f32>(0x10061090u), callRet1); sp14 = gabi::load<f32>(temp_r30 + 0x30); sp18 = gabi::load<f32>(temp_r30 + 0x34);
        sp20 = gabi::fmuls_ppc(sp14, temp_f10); sp24 = gabi::fmuls_ppc(sp18, temp_f10);
        sp8 = sp20; spC = sp24; temp_f0 = gabi::load<f32>(temp_r30 + 0x48);
        sp14 = sp8; sp18 = spC;
        sp2C = gabi::fmuls_ppc(sp14, temp_f0); sp30 = gabi::fmuls_ppc(sp18, temp_f0); temp_f10_2 = gabi::fmuls_ppc(temp_f0, gabi::fmuls_ppc(temp_f10, gabi::load<f32>(temp_r30 + 0x38)));
        gabi::store<f32>(temp_r30 + 0x24, sp2C); gabi::store<f32>(temp_r30 + 0x28, sp30); gabi::store<f32>(temp_r30 + 0x2C, temp_f10_2);
    }
    temp_r0 = gabi::load<s32>(temp_r29_2 + 0x120);
    if (temp_r0 & 0x100) {
        gabi::store<s32>(temp_r29_2 + 0x120, (s32)(temp_r0 & 0xFFFFFFBFu));
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 2);
        return;
    }
    temp_f1_2 = gabi::call<f32>(0x0212F118, gabi::load<s32>(0x100B5F40u), (s32)temp_r29_2);
    temp_f28_2 = gabi::fmadds(gabi::load<f32>(temp_r30 + 0x24), temp_f1_2, temp_f28); temp_f29_2 = gabi::fmadds(gabi::load<f32>(temp_r30 + 0x28), temp_f1_2, temp_f29);
    gabi::store<f32>(temp_r30 + 0x30, gabi::fsubs_ppc(temp_f28_2, gabi::load<f32>(temp_r29_2 + 0x48)));
    temp_f30_2 = gabi::fmadds(gabi::load<f32>(temp_r30 + 0x2C), temp_f1_2, temp_f30);
    gabi::store<f32>(temp_r30 + 0x34, gabi::fsubs_ppc(temp_f29_2, gabi::load<f32>(temp_r29_2 + 0x4C)));
    gabi::store<f32>(temp_r30 + 0x38, gabi::fsubs_ppc(temp_f30_2, gabi::load<f32>(temp_r29_2 + 0x50)));
    if (!(temp_f29_2 > temp_f31)) {
        temp_r6 = gabi::load<s32>(temp_r29_2 + 0x120);
        gabi::store<f32>(temp_r29_2 + 0x4C, temp_f31); gabi::store<f32>(temp_r29_2 + 0x48, temp_f28_2); gabi::store<s32>(temp_r29_2 + 0x120, (s32)(temp_r6 & 0xFFFFFFBFu)); gabi::store<f32>(temp_r29_2 + 0x50, temp_f30_2);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet3 + 0x14, 2);
        return;
    }
    gabi::store<f32>(temp_r29_2 + 0x48, temp_f28_2); gabi::store<f32>(temp_r29_2 + 0x4C, temp_f29_2); gabi::store<f32>(temp_r29_2 + 0x50, temp_f30_2);
    temp_f30_3 = gabi::fmadds(gabi::load<f32>(temp_r30 + 0x48), temp_f1_2, gabi::load<f32>(temp_r30 + 0x40));
    gabi::store<f32>(temp_r30 + 0x40, temp_f30_3);
    temp_f31_2 = gabi::load<f32>(temp_r30 + 0x44);
    temp_r3_2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    var_r10 = 0;
    if (!(temp_f30_3 < temp_f31_2)) {
        var_r10 = 2;
    }
    gabi::store<s32>(temp_r3_2 + 0x14, var_r10);
}

VERIFY(0x024EB8B4, func_024EB8B4);
