#include "paintsplash.h"

static void func_0227025C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0227025C, void, arg0, arg1, arg2, arg3);
    s32 temp_r5;
    s32 callRet0;

    temp_r5 = gabi::call<s32>(0x021C76A0, gabi::load<s32>(arg0 + 0xF0), arg1, arg2, arg3);
    if ((s32)gabi::load<u8>(arg0 + 0x185) != 0 && temp_r5 != 0) {
        callRet0 = gabi::call<s32>(0x02270020, arg0);
        gabi::call<void>(0x02270190, arg0, gabi::load<s32>(arg0 + (callRet0 + gabi::load<s32>(arg0 + 0xF8)) * 4 + 0x188), temp_r5, 1);
    }
}

VERIFY(0x0227025C, func_0227025C);
