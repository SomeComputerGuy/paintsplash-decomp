#include "paintsplash.h"

static void func_02185DB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02185DB8, void, arg0);
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r31;
    s32 var_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;

    callRet0 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1001E844, 0);
    gabi::store<s32>(arg0 + 0x188, callRet0);
    callRet1 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1001E834, 0);
    gabi::store<s32>(arg0 + 0x18C, callRet1); var_r4 = 0x1001E84C;
    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x14) + 0x36) != 0) {
        var_r4 = 0x1001E87C;
    }
    callRet2 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), var_r4);
    gabi::call<void>(0x0262FC28, arg0 + 0x190, gabi::load<s32>(arg0 + 0x188), callRet2, 0x1001E8C0);
    gabi::call<void>(0x026300E0, arg0 + 0x190);
    callRet3 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x288, gabi::load<s32>(arg0 + 0x18C), callRet3, 0x1001E85C);
    gabi::call<void>(0x026300E0, arg0 + 0x288);
    callRet4 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x380, gabi::load<s32>(arg0 + 0x18C), callRet4, 0x1001E8E0);
    gabi::call<void>(0x026300E0, arg0 + 0x380);
    callRet5 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x478, gabi::load<s32>(arg0 + 0x18C), callRet5, 0x1001E8FC);
    gabi::call<void>(0x026300E0, arg0 + 0x478);
    callRet6 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x570, gabi::load<s32>(arg0 + 0x18C), callRet6, 0x1001E888);
    gabi::call<void>(0x026300E0, arg0 + 0x570);
    callRet7 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x1D38, gabi::load<s32>(arg0 + 0x18C), callRet7, 0x1001E920);
    gabi::call<void>(0x026300E0, arg0 + 0x1D38);
    callRet8 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, arg0 + 0x1E30, gabi::load<s32>(arg0 + 0x18C), callRet8, 0x1001E944);
    gabi::call<void>(0x026300E0, arg0 + 0x1E30);
    temp_r29 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x14) + 0x7C) + 0x684);
    temp_r3 = gabi::call<s32>(0x02413E40, 0xF0, 4, 0x6C697665);
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = gabi::call<s32>(0x0236B900, temp_r3, temp_r29);
    }
    gabi::call<void>(0x02375B58, temp_r29, var_r31);
    gabi::store<s32>(arg0 + 0x918, var_r31);
    gabi::call<void>(0x023763FC, var_r31, 0x1001E83C);
}

VERIFY(0x02185DB8, func_02185DB8);
