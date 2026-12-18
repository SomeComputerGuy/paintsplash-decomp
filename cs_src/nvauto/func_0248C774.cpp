#include "paintsplash.h"

static void func_0248C774(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0248C774, void, arg0, farg0);
    u32 temp_r3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    s32 temp_r29;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    f32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    f32 callRet11;
    s32 callRet12;

    gabi::call<void>(0x02414A40, arg0);
    temp_r29 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<f32>(callRet2, farg0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        temp_f31 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet3 + 0x34));
        var_r31 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        if (temp_f31 > gabi::load<f32>(0x10051E54u)) {
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            callRet5 = gabi::call<f32>(0x02116288, callRet4);
            temp_f31_2 = gabi::fmuls_ppc(callRet5, gabi::load<f32>(temp_r29 + 0x164));
            temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(var_r31 + 0x34));
            gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - temp_f31_2);
            callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet6 + 0x14, 0);
            return;
        }
        gabi::store<s32>(var_r31 + 0x14, 1);
        return;
    }
    callRet7 = gabi::call<s32>(0x02228998);
    if (callRet7 != 0) {
        callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet8 + 0x14, 1);
        return;
    }
    callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31_3 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet9 + 0x34));
    var_r31 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (!(temp_f31_3 > gabi::load<f32>(0x10051E54u))) {
        gabi::store<s32>(var_r31 + 0x14, 1);
        return;
    }
    callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet11 = gabi::call<f32>(0x02116288, callRet10);
    temp_f31_2 = gabi::fmuls_ppc(callRet11, gabi::load<f32>(temp_r29 + 0x164));
    temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(var_r31 + 0x34));
    gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - temp_f31_2);
    callRet12 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet12 + 0x14, 0);
}

VERIFY(0x0248C774, func_0248C774);
