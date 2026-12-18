#include "paintsplash.h"

static void func_026012DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026012DC, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008CF98, 0);
    gabi::store<s32>(arg0, temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008CF9C);
    gabi::call<void>(0x0262FC28, arg0 + 8, temp_r3, callRet0, 0x1008CFAC);
    gabi::call<void>(0x026300E0, arg0 + 8);
    callRet1 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008CFC8);
    gabi::call<void>(0x0262FC28, arg0 + 0x100, gabi::load<s32>(arg0), callRet1, 0x1008CFAC);
    gabi::call<void>(0x026300E0, arg0 + 0x100);
}

VERIFY(0x026012DC, func_026012DC);
