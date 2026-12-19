#include "paintsplash.h"

static void func_02574460(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02574460, void, farg0, farg1);
    f32 temp_f30;
    f32 temp_f30_2;
    s32 temp_r28;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    f32 callRet6;
    s32 callRet7;
    f32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        temp_r28 = gabi::load<s32>(callRet3 + 0x34) + 0x10;
        temp_f30 = gabi::call<f32>(0x023025A4, gabi::load<s32>(0x100B5F20u));
        callRet4 = gabi::call<s32>(0x02115538, temp_r28);
        gabi::store<f32>(callRet4, temp_f30);
    }
    callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet6 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet5 + 0x34));
    temp_f30_2 = gabi::fadds_ppc(callRet6, gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10));
    if (temp_f30_2 < farg1) {
        callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet8 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet7 + 0x34) + 0x10);
        gabi::call<void>(0x02412A80, 0, callRet8, farg0, temp_f30_2, farg1);
        gabi::call<void>(0x02302594, gabi::load<s32>(0x100B5F20u), (f32)gabi::cpu->f[1].ps0);
        callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet10 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet9 + 0x34));
        gabi::store<f32>(callRet10, temp_f30_2);
        callRet11 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet11 + 0x14, 0);
        return;
    }
    gabi::call<void>(0x02302594, gabi::load<s32>(0x100B5F20u), farg0);
    callRet12 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet12 + 0x14, 2);
}

VERIFY(0x02574460, func_02574460);
