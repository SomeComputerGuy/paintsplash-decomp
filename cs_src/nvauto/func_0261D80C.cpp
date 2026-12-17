#include "paintsplash.h"

static void func_0261D80C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261D80C, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x100908E0, 0);
    gabi::store<s32>(arg0, temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x100908E8);
    gabi::call<void>(0x0262FC28, gabi::load<s32>(arg0 + 4), temp_r3, callRet0, 0x100908F4);
    gabi::call<void>(0x026300E0, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x0261D80C, func_0261D80C);
