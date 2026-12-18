#include "paintsplash.h"

static void func_0260E47C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260E47C, void, arg0);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008F0AC, 0);
    gabi::store<s32>(arg0 + 0x48, callRet0);
    callRet1 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008F0A4, 0);
    gabi::store<s32>(arg0 + 0x4C, callRet1);
    callRet2 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008F0F4);
    gabi::call<void>(0x0262FC28, gabi::load<s32>(arg0 + 0x50), gabi::load<s32>(arg0 + 0x48), callRet2, 0x1008F0B4);
    gabi::call<void>(0x026300E0, gabi::load<s32>(arg0 + 0x50));
    callRet3 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008F124);
    gabi::call<void>(0x0262FC28, gabi::load<s32>(arg0 + 0x54), gabi::load<s32>(arg0 + 0x4C), callRet3, 0x1008F0D4);
    gabi::call<void>(0x026300E0, gabi::load<s32>(arg0 + 0x54));
    gabi::call<void>(0x0260E42C, gabi::load<s32>(arg0 + 0x1B0));
    temp_r3 = gabi::load<u32>(arg0 + 0x5C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3);
    callRet4 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008F100, 0);
    gabi::store<s32>(arg0 + 0x44, callRet4);
}

VERIFY(0x0260E47C, func_0260E47C);
