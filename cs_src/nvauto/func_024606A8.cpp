#include "paintsplash.h"

static void func_024606A8(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024606A8, void, arg0, farg0, farg1);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r30 = gabi::load<u32>(callRet0 + 0x68) >> 0x1F;
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = gabi::load<s32>(callRet1 + 0x34);
    if ((s32)temp_r30 != 0) {
        callRet2 = gabi::call<s32>(0x02114EEC, temp_r3);
        gabi::store<s32>(callRet2, arg0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet3 + 0x14, 0);
        return;
    }
    temp_r3_2 = gabi::call<s32>(0x02115040, temp_r3);
    if (temp_r3_2 > 0) {
        temp_r31 = temp_r3_2 - 1;
        if (temp_r31 <= 0) {
        }
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet5 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet4 + 0x34));
        gabi::store<s32>(callRet5, temp_r31);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet6 + 0x14, 0);
        return;
    }
    callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet7 + 0x14, 1);
}

VERIFY(0x024606A8, func_024606A8);
