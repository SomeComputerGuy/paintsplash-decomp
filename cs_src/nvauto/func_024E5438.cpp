#include "paintsplash.h"

struct Frame_024E5438 {
    u8 sp8[0x14];
};

static void func_024E5438(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024E5438, void, arg0, arg1, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024E5438> frame;
    u32 temp_r3;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f28;
    s32 temp_r29;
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
    s32 callRet10;
    f32 callRet11;
    s32 callRet12;
    s32 callRet13;
    f32 callRet14;
    s32 callRet15;
    f32 callRet16;
    s32 callRet17;
    f32 callRet18;
    s32 callRet19;
    s32 callRet20;

    gabi::call<void>(0x02414A40, arg0);
    temp_r29 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::call<void>(0x021AE9C0, temp_r29, (s32)gabi::ea(frame.get()->sp8), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet1 + 0x68) & 0x80000000u) {
        temp_f26 = gabi::load<f32>(temp_r31 + 0x74); temp_f24 = gabi::load<f32>(temp_r31 + 0x6C); temp_f27 = gabi::fdivs_ppc(farg3, gabi::load<f32>(0x101478E8u)); temp_f25 = gabi::load<f32>(temp_r31 + 0x70);
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet3 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet2 + 0x34));
        gabi::store<f32>(callRet3, temp_f27);
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet5 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet4 + 0x34) + 0x10);
        gabi::store<f32>(callRet5, gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, temp_f24), temp_f27));
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet7 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet6 + 0x34) + 0x20);
        gabi::store<f32>(callRet7, gabi::fdivs_ppc(gabi::fsubs_ppc(farg1, temp_f25), temp_f27));
        callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet9 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet8 + 0x34) + 0x30);
        gabi::store<f32>(callRet9, gabi::fdivs_ppc(gabi::fsubs_ppc(farg2, temp_f26), temp_f27));
    }
    var_f28 = gabi::call<f32>(0x0212F118, gabi::load<s32>(0x100B5F40u), temp_r31);
    callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet11 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet10 + 0x34));
    if (callRet11 < var_f28) {
        callRet12 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        var_f28 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet12 + 0x34));
    }
    temp_f31 = gabi::load<f32>(temp_r31 + 0x74); temp_f30 = gabi::load<f32>(temp_r31 + 0x70); temp_f29 = gabi::load<f32>(temp_r31 + 0x6C);
    callRet13 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet14 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet13 + 0x34) + 0x10);
    gabi::store<f32>(temp_r31 + 0x6C, gabi::fmadds(callRet14, var_f28, temp_f29));
    callRet15 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet16 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet15 + 0x34) + 0x20);
    gabi::store<f32>(temp_r31 + 0x70, gabi::fmadds(callRet16, var_f28, temp_f30));
    callRet17 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet18 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet17 + 0x34) + 0x30);
    gabi::store<f32>(temp_r31 + 0x74, gabi::fmadds(callRet18, var_f28, temp_f31));
    callRet19 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(callRet19 + 0x34));
    gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - var_f28);
    callRet20 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31_2 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet20 + 0x34));
    temp_r3_2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    var_r0 = 0;
    if (!(temp_f31_2 > gabi::load<f32>(0x10061084u))) {
        var_r0 = 2;
    }
    gabi::store<s32>(temp_r3_2 + 0x14, var_r0);
}

VERIFY(0x024E5438, func_024E5438);
