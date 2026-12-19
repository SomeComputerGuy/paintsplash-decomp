#include "paintsplash.h"

static void func_024A056C(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024A056C, void, arg0, farg0, farg1, farg2, farg3);
    u32 temp_r3;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 var_f28;
    s32 temp_r31;
    s32 temp_r3_2;
    s32 var_r0;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    f32 callRet10;
    s32 callRet11;
    s32 callRet12;
    f32 callRet13;
    s32 callRet14;
    f32 callRet15;
    s32 callRet16;
    f32 callRet17;
    s32 callRet18;
    s32 callRet19;

    gabi::call<void>(0x02414A40, arg0);
    temp_r31 = gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        temp_f31 = gabi::load<f32>(temp_r31 + 0x74); temp_f29 = gabi::load<f32>(temp_r31 + 0x6C); temp_f28 = gabi::fdivs_ppc(farg3, gabi::load<f32>(0x1013E9C8u)); temp_f30 = gabi::load<f32>(temp_r31 + 0x70);
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<f32>(callRet2, temp_f28);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet4 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet3 + 0x34) + 0x10);
        gabi::store<f32>(callRet4, gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, temp_f29), temp_f28));
        callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet6 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet5 + 0x34) + 0x20);
        gabi::store<f32>(callRet6, gabi::fdivs_ppc(gabi::fsubs_ppc(farg1, temp_f30), temp_f28));
        callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet8 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet7 + 0x34) + 0x30);
        gabi::store<f32>(callRet8, gabi::fdivs_ppc(gabi::fsubs_ppc(farg2, temp_f31), temp_f28));
    }
    var_f28 = gabi::call<f32>(0x0212F0F8, gabi::load<s32>(0x100B5F40u));
    callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet10 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet9 + 0x34));
    if (callRet10 < var_f28) {
        callRet11 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        var_f28 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet11 + 0x34));
    }
    temp_f31_2 = gabi::load<f32>(temp_r31 + 0x74); temp_f30_2 = gabi::load<f32>(temp_r31 + 0x70); temp_f29_2 = gabi::load<f32>(temp_r31 + 0x6C);
    callRet12 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet13 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet12 + 0x34) + 0x10);
    gabi::store<f32>(temp_r31 + 0x6C, gabi::fmadds(callRet13, var_f28, temp_f29_2));
    callRet14 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet15 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet14 + 0x34) + 0x20);
    gabi::store<f32>(temp_r31 + 0x70, gabi::fmadds(callRet15, var_f28, temp_f30_2));
    callRet16 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet17 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet16 + 0x34) + 0x30);
    gabi::store<f32>(temp_r31 + 0x74, gabi::fmadds(callRet17, var_f28, temp_f31_2));
    callRet18 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(callRet18 + 0x34));
    gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - var_f28);
    callRet19 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31_3 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet19 + 0x34));
    temp_r3_2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    var_r0 = 0;
    if (!(temp_f31_3 > gabi::load<f32>(0x1005617Cu))) {
        var_r0 = 2;
    }
    gabi::store<s32>(temp_r3_2 + 0x14, var_r0);
}

VERIFY(0x024A056C, func_024A056C);
