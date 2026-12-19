#include "paintsplash.h"
#include "Class_026012DC.h"
#include "g_globals.h"

static void func_026012DC(Class_026012DC* arg0)
{
    PAINTSPLASH_FUNC(0x026012DC, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1008CF98, 0);
    gabi::store<s32>(gabi::ea(arg0), temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008CF9C);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 8, temp_r3, callRet0, 0x1008CFAC);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 8);
    callRet1 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008CFC8);
    gabi::call<void>(0x0262FC28, gabi::ea(arg0) + 0x100, (s32)arg0->field_0x0.get(), callRet1, 0x1008CFAC);
    gabi::call<void>(0x026300E0, gabi::ea(arg0) + 0x100);
}

VERIFY(0x026012DC, func_026012DC);
