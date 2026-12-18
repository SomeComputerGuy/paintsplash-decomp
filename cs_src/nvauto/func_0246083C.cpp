#include "paintsplash.h"

static void func_0246083C(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x0246083C, void, arg0, arg1, farg0, farg1, farg2, farg3);
    f32 temp_f28;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r29 = gabi::call<s32>(0x02115040, gabi::load<s32>(callRet3 + 0x34));
    temp_r0 = (s32)(temp_r29 ^ 0x80000000u); temp_f30 = (f32)(f64)temp_r29; temp_f28 = (f32)(f64)arg0;
    temp_f31 = gabi::call<f32>(0x02412A80, 0, farg0, farg2, temp_f30, temp_f28);
    gabi::call<f32>(0x02412A80, 0, farg1, farg3, temp_f30, temp_f28);
    if (temp_r29 <= arg0) {
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet5 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet4 + 0x34));
        gabi::store<s32>(callRet5, temp_r29 + 1);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet6 + 0x14, 0);
        return;
    }
    if (arg1 == 0) {
    }
    callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet7 + 0x14, 1);
}

VERIFY(0x0246083C, func_0246083C);
