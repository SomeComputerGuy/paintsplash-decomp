#include "paintsplash.h"

static void func_02460358(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02460358, void, arg0, farg0, farg1);
    s32 temp_r29;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, arg0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet3 + 0x14, 0);
        return;
    }
    callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = gabi::call<s32>(0x02115040, gabi::load<s32>(callRet4 + 0x34));
    if (temp_r3 > 0) {
        temp_r29 = temp_r3 - 1;
        if (temp_r29 <= 0) {
        }
        callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet6 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet5 + 0x34));
        gabi::store<s32>(callRet6, temp_r29);
        callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet7 + 0x14, 0);
        return;
    }
    callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet8 + 0x14, 1);
}

VERIFY(0x02460358, func_02460358);
