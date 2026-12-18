#include "paintsplash.h"

static void func_024B3E20(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024B3E20, void, arg0, farg0, farg1);
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    temp_r30 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x24), 0x10058B48);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        var_r31 = 0;
        if (temp_r30 != 0) {
            goto block_4;
        }
    } else {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        var_r31 = gabi::call<s32>(0x02115040, gabi::load<s32>(callRet1 + 0x34));
        if (temp_r30 != 0) {
block_4:
            temp_f13 = gabi::load<f32>(0x10058B40u); temp_f30 = (f32)(f64)arg0; temp_f31 = (f32)(f64)var_r31;
            gabi::call<void>(0x0237422C, temp_r30, gabi::fnmsubs(temp_f31, gabi::fdivs_ppc(gabi::fsubs_ppc(temp_f13, farg0), temp_f30), temp_f13));
            temp_f0 = gabi::load<f32>(0x10058B44u);
            gabi::call<void>(0x02374250, temp_r30, gabi::fmadds(temp_f31, gabi::fdivs_ppc(gabi::fsubs_ppc(farg1, temp_f0), temp_f30), temp_f0));
            var_r31 += 1;
            callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            callRet3 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet2 + 0x34));
            gabi::store<s32>(callRet3, var_r31);
        }
    }
    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (var_r31 > arg0) {
        gabi::store<s32>(temp_r3 + 0x68, (s32)(gabi::load<s32>(temp_r3 + 0x68) | 0x80000000u));
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet5 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet4 + 0x34));
        gabi::store<s32>(callRet5, 0);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet6 + 0x14, 1);
        return;
    }
    gabi::store<s32>(temp_r3 + 0x14, 0);
}

VERIFY(0x024B3E20, func_024B3E20);
