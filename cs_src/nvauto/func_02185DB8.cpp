#include "paintsplash.h"
#include "Class_02185FD4.h"
#include "g_globals.h"

static void func_02185DB8(Class_02185FD4* arg0)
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

    callRet0 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1001E844, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x188, callRet0);
    callRet1 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1001E834, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x18C, callRet1); var_r4 = 0x1001E84C;
    if ((s32)gabi::load<u8>(arg0->field_0x14.get() + 0x36) != 0) {
        var_r4 = 0x1001E87C;
    }
    callRet2 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), var_r4);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x190, (s32)arg0->field_0x188.get(), callRet2, 0x1001E8C0);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x190);
    callRet3 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x288, (s32)arg0->field_0x18C.get(), callRet3, 0x1001E85C);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x288);
    callRet4 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x380, (s32)arg0->field_0x18C.get(), callRet4, 0x1001E8E0);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x380);
    callRet5 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x478, (s32)arg0->field_0x18C.get(), callRet5, 0x1001E8FC);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x478);
    callRet6 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x570, (s32)arg0->field_0x18C.get(), callRet6, 0x1001E888);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x570);
    callRet7 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x1D38, (s32)arg0->field_0x18C.get(), callRet7, 0x1001E920);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x1D38);
    callRet8 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1001E8AC);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x1E30, (s32)arg0->field_0x18C.get(), callRet8, 0x1001E944);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x1E30);
    temp_r29 = gabi::load<s32>(gabi::load<u32>(arg0->field_0x14.get() + 0x7C) + 0x684);
    temp_r3 = gabi::call<s32>(0x02413E40, 0xF0, 4, 0x6C697665);
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = gabi::call<s32>(0x0236B900, temp_r3, temp_r29);
    }
    gabi::call<void>(0x02375B58, temp_r29, var_r31);
    arg0->field_0x918 = (s32)(var_r31);
    gabi::call<void>(0x023763FC, var_r31, 0x1001E83C);
}

VERIFY(0x02185DB8, func_02185DB8);
