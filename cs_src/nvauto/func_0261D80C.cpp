#include "paintsplash.h"
#include "Class_0261D80C.h"
#include "g_globals.h"

static void func_0261D80C(Class_0261D80C* arg0)
{
    PAINTSPLASH_FUNC(0x0261D80C, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x100908E0, 0);
    gabi::store<s32>(gabi::ea(arg0), temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x100908E8);
    gabi::call<void>(0x0262FC28, (s32)arg0->field_0x4.get(), temp_r3, callRet0, 0x100908F4);
    gabi::call<void>(0x026300E0, (s32)arg0->field_0x4.get());
}

VERIFY(0x0261D80C, func_0261D80C);
