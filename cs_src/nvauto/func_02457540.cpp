#include "paintsplash.h"

static void func_02457540(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02457540, void, farg0);
    u32 temp_r3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    s32 var_r30;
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

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02115538, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<f32>(callRet2, farg0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        temp_f31 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet3 + 0x34));
        var_r30 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        if (temp_f31 > gabi::load<f32>(0x10049F10u)) {
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            temp_f31_2 = gabi::call<f32>(0x02116288, callRet4);
            temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(var_r30 + 0x34));
            gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - temp_f31_2);
            callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet5 + 0x14, 0);
            return;
        }
        gabi::store<s32>(var_r30 + 0x14, 1);
        return;
    }
    callRet6 = gabi::call<s32>(0x024574F0);
    if (callRet6 != 0) {
        callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet7 + 0x14, 1);
        return;
    }
    callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31_3 = gabi::call<f32>(0x021151A0, gabi::load<s32>(callRet8 + 0x34));
    var_r30 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (!(temp_f31_3 > gabi::load<f32>(0x10049F10u))) {
        gabi::store<s32>(var_r30 + 0x14, 1);
        return;
    }
    callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_f31_2 = gabi::call<f32>(0x02116288, callRet9);
    temp_r3 = (u32)gabi::call<s32>(0x02115538, gabi::load<s32>(var_r30 + 0x34));
    gabi::store<f32>(temp_r3, gabi::load<f32>(temp_r3) - temp_f31_2);
    callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet10 + 0x14, 0);
}

VERIFY(0x02457540, func_02457540);
