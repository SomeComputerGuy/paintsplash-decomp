#include "paintsplash.h"

static void func_0260B284(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260B284, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008E608, 0);
    gabi::store<s32>(arg0 + 0x44, temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008E610);
    gabi::call<void>(0x0262FC28, gabi::load<s32>(arg0 + 0x48), temp_r3, callRet0, 0x1008E624);
    gabi::call<void>(0x026300E0, gabi::load<s32>(arg0 + 0x48));
}

VERIFY(0x0260B284, func_0260B284);
