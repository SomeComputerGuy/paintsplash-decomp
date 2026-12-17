#include "paintsplash.h"

static void func_0231D0C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231D0C0, void, arg0);
    u32 temp_r8;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0231D05C, arg0);
    if (callRet0 != 0 && !(gabi::load<u32>(gabi::call<s32>(0x0231B2BC, arg0)) >> 7 & 1) && gabi::load<s32>(arg0 + 0x520) & 1 && (((temp_r8 = gabi::load<u32>(arg0 + 0xD48)), (s32)gabi::load<u8>(temp_r8) == 0 == 0) || (s32)gabi::load<u8>(temp_r8 + 1) != 0)) {
        gabi::call<void>(0x0231D0B4, arg0);
        callRet1 = gabi::call<s32>(0x023341A8, gabi::load<s32>(0x100B5178u), 0x10);
        gabi::call<void>(0x02260694, arg0, callRet1, 0);
    }
}

VERIFY(0x0231D0C0, func_0231D0C0);
