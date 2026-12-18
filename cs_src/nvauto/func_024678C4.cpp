#include "paintsplash.h"

static void func_024678C4()
{
    PAINTSPLASH_FUNC(0x024678C4, void);
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x021155A8, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s8>(callRet2, (s8)0);
    }
    temp_r31 = gabi::call<s32>(0x022353B4);
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    temp_r3 = gabi::call<s32>(0x021155A8, gabi::load<s32>(callRet3 + 0x34));
    if (temp_r31 != 0) {
        gabi::store<u8>(temp_r3, 1u);
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet4 + 0x14, 0);
        return;
    }
    if ((s32)gabi::load<u8>(temp_r3) != 0) {
        gabi::call<void>(0x022351A8, gabi::load<s32>(0x100B5F64u), 0);
        gabi::call<void>(0x022351A8, gabi::load<s32>(0x100B5F64u), 1);
    }
    callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet5 + 0x14, 1);
}

VERIFY(0x024678C4, func_024678C4);
