#include "paintsplash.h"

static void func_0260AB34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260AB34, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008E31C, 0);
    gabi::store<s32>(arg0, temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008E310);
    gabi::call<void>(0x0262FC28, arg0 + 0x10, temp_r3, callRet0, 0x1008E34C);
    gabi::call<void>(0x026300E0, arg0 + 0x10);
    callRet1 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008E310);
    gabi::call<void>(0x0262FC28, arg0 + 0x108, gabi::load<s32>(arg0), callRet1, 0x1008E368);
    gabi::call<void>(0x026300E0, arg0 + 0x108);
    callRet2 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008E310);
    gabi::call<void>(0x0262FC28, arg0 + 0x200, gabi::load<s32>(arg0), callRet2, 0x1008E32C);
    gabi::call<void>(0x026300E0, arg0 + 0x200);
}

VERIFY(0x0260AB34, func_0260AB34);
