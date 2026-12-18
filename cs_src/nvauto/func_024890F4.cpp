#include "paintsplash.h"

static void func_024890F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024890F4, void, arg0);
    f32 temp_f31;
    u32 temp_r3;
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

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = gabi::call<u32>(0x02115040, gabi::load<s32>(callRet3 + 0x34));
    if (temp_r3 >= 1) {
        if (temp_r3 != 1) {
            callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet4 + 0x14, 0);
            return;
        }
        if (arg0 != 0 || gabi::call<s32>(0x02234F60, gabi::load<s32>(0x100B5F64u), 0) == 0) {
            callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet5 + 0x14, 1);
            return;
        }
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet6 + 0x14, 0);
        return;
    }
    if (arg0 == 0) {
        gabi::call<void>(0x02234EB8, gabi::load<s32>(0x100B5F64u), 0, 0x10051E94, -1);
    }
    gabi::call<void>(0x02211FB0, gabi::load<s32>(0x100B5F54u));
    temp_f31 = gabi::load<f32>(0x10051DE0u);
    gabi::call<void>(0x025A2BF0, temp_f31);
    gabi::call<void>(0x025A3040, temp_f31);
    gabi::call<void>(0x025A404C, temp_f31);
    callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet8 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet7 + 0x34));
    gabi::store<s32>(callRet8, 1);
    callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet9 + 0x14, 0);
}

VERIFY(0x024890F4, func_024890F4);
