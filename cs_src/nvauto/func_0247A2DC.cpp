#include "paintsplash.h"

static void func_0247A2DC(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0247A2DC, void, farg0, farg1, farg2);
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
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet4 = gabi::call<s32>(0x02115040, gabi::load<s32>(callRet3 + 0x34));
    if (callRet4 == 0) {
        gabi::call<void>(0x025A2580, farg0, farg1, farg2);
        callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet6 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet5 + 0x34));
        gabi::store<s32>(callRet6, 1);
    }
    callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet8 = gabi::call<s32>(0x02115040, gabi::load<s32>(callRet7 + 0x34));
    if (callRet8 == 1 && gabi::call<s32>(0x025A26F8) != 0) {
        gabi::call<void>(0x025A271C);
        callRet9 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet9 + 0x14, 1);
        return;
    }
    callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet10 + 0x14, 0);
}

VERIFY(0x0247A2DC, func_0247A2DC);
