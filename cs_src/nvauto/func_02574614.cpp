#include "paintsplash.h"

static void func_02574614(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02574614, void, farg0, farg1, farg2);
    f32 temp_f28;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    f32 callRet4;
    f32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet4 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet3 + 0x34));
    temp_f28 = gabi::fadds_ppc(callRet4, gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10));
    if (temp_f28 < farg2) {
        callRet5 = gabi::call<f32>(0x02412A80, 0, farg0, farg1, temp_f28, farg2);
        gabi::store<f32>(gabi::load<u32>(0x100B5F20u) + 0x2C, callRet5);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet7 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet6 + 0x34));
        gabi::store<f32>(callRet7, temp_f28);
        callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet8 + 0x14, 0);
        return;
    }
    gabi::store<f32>(gabi::load<u32>(0x100B5F20u) + 0x2C, farg1);
    callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet9 + 0x14, 2);
}

VERIFY(0x02574614, func_02574614);
